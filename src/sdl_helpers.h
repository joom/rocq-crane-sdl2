#pragma once
#include <SDL.h>
#include <SDL_image.h>
#include <SDL_mixer.h>
#include <cstdint>
#include <functional>
#include <optional>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

// Opaque types for Rocq extraction
using sdl_window = SDL_Window*;
using sdl_renderer = SDL_Renderer*;
using sdl_texture = SDL_Texture*;

namespace {
inline bool &sdl_audio_ready() {
  static bool ready = false;
  return ready;
}

// Looked up by std::string_view, so a cached sound allocates no key.
struct sdl_path_hash {
  using is_transparent = void;
  std::size_t operator()(std::string_view path) const noexcept {
    return std::hash<std::string_view>{}(path);
  }
};
using sdl_sound_map =
    std::unordered_map<std::string, Mix_Chunk*, sdl_path_hash, std::equal_to<>>;

inline sdl_sound_map &sdl_sound_cache() {
  static sdl_sound_map cache;
  return cache;
}

inline void sdl_init_audio() {
  if (sdl_audio_ready()) return;
  if (SDL_InitSubSystem(SDL_INIT_AUDIO) != 0) return;
  if ((Mix_Init(MIX_INIT_MP3) & MIX_INIT_MP3) == 0) return;
  if (Mix_OpenAudio(44100, MIX_DEFAULT_FORMAT, 2, 2048) != 0) return;
  sdl_audio_ready() = true;
}

inline void sdl_shutdown_audio() {
  for (auto &entry : sdl_sound_cache()) {
    if (entry.second != nullptr) Mix_FreeChunk(entry.second);
  }
  sdl_sound_cache().clear();
  if (sdl_audio_ready()) {
    Mix_CloseAudio();
    Mix_Quit();
    sdl_audio_ready() = false;
  }
}
}

// Rectangles filled in one colour are held back and submitted together by one
// SDL_RenderFillRects, which is much cheaper than a call for each.  Every
// helper below that draws, changes the colour or presents submits them first,
// so what is drawn is the same.  Code that calls SDL on the renderer directly
// must call sdl_flush before it does.
namespace sdl_detail {
struct fill_batch {
  SDL_Renderer *renderer = nullptr;
  std::optional<SDL_Color> color; // the colour last set through the helpers
  std::vector<SDL_Rect> rects;    // pending, all in the current colour

  void flush() {
    if (rects.empty()) return;
    SDL_RenderFillRects(renderer, rects.data(), (int)rects.size());
    rects.clear();
  }

  // Make r the renderer the batch is for.
  void target(SDL_Renderer *r) {
    if (renderer == r) return;
    flush();
    renderer = r;
    color.reset();
  }

  // Forget r, which is about to be destroyed.
  void forget(SDL_Renderer *r) {
    if (renderer != r) return;
    rects.clear();
    renderer = nullptr;
    color.reset();
  }
};

inline fill_batch &batch() {
  static fill_batch b;
  return b;
}
} // namespace sdl_detail

// Submit the pending rectangles to SDL.
inline void sdl_flush() { sdl_detail::batch().flush(); }

// SDL init / teardown
inline sdl_window sdl_create_window(const std::string &title,
                                    unsigned int w, unsigned int h) {
  if (SDL_Init(SDL_INIT_VIDEO) != 0) return nullptr;
  sdl_init_audio();
  return SDL_CreateWindow(title.c_str(), SDL_WINDOWPOS_CENTERED,
                          SDL_WINDOWPOS_CENTERED, (int)w, (int)h,
                          SDL_WINDOW_SHOWN);
}

inline sdl_renderer sdl_create_renderer(sdl_window win) {
  return SDL_CreateRenderer(
      win, -1, SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
}

inline void sdl_destroy(sdl_renderer ren, sdl_window win) {
  sdl_shutdown_audio();
  sdl_detail::batch().forget(ren);
  SDL_DestroyRenderer(ren);
  SDL_DestroyWindow(win);
  SDL_Quit();
}

// drawing primitives
inline void sdl_set_draw_color(sdl_renderer r,
                               unsigned int red, unsigned int green,
                               unsigned int blue) {
  const SDL_Color c = {(uint8_t)red, (uint8_t)green, (uint8_t)blue, 255};
  auto &batch = sdl_detail::batch();
  batch.target(r);
  // The pending rectangles are in this colour already: keep adding to them.
  if (!batch.rects.empty() && batch.color && batch.color->r == c.r &&
      batch.color->g == c.g && batch.color->b == c.b)
    return;
  batch.flush();
  batch.color = c;
  SDL_SetRenderDrawColor(r, c.r, c.g, c.b, c.a);
}

inline void sdl_clear(sdl_renderer r) {
  sdl_flush();
  SDL_RenderClear(r);
}

inline void sdl_present(sdl_renderer r) {
  sdl_flush();
  SDL_RenderPresent(r);
}

inline void sdl_fill_rect(sdl_renderer r,
                          unsigned int x, unsigned int y,
                          unsigned int w, unsigned int h) {
  auto &batch = sdl_detail::batch();
  batch.target(r);
  batch.rects.push_back({(int)x, (int)y, (int)w, (int)h});
}

inline void sdl_draw_point(sdl_renderer r,
                           unsigned int x, unsigned int y) {
  sdl_flush();
  SDL_RenderDrawPoint(r, (int)x, (int)y);
}

namespace {
inline unsigned int &sdl_last_key_code_ref() {
  static unsigned int code = 0;
  return code;
}

inline unsigned int &sdl_last_mouse_button_ref() {
  static unsigned int button = 0;
  return button;
}

inline unsigned int &sdl_last_mouse_x_ref() {
  static unsigned int x = 0;
  return x;
}

inline unsigned int &sdl_last_mouse_y_ref() {
  static unsigned int y = 0;
  return y;
}

inline void sdl_store_mouse_position(int x, int y) {
  sdl_last_mouse_x_ref() = x < 0 ? 0u : (unsigned int)x;
  sdl_last_mouse_y_ref() = y < 0 ? 0u : (unsigned int)y;
}
}

// current mouse position in window coordinates
inline unsigned int sdl_last_mouse_x() {
  int x = 0;
  int y = 0;
  SDL_GetMouseState(&x, &y);
  sdl_store_mouse_position(x, y);
  return sdl_last_mouse_x_ref();
}

inline unsigned int sdl_last_mouse_y() {
  int x = 0;
  int y = 0;
  SDL_GetMouseState(&x, &y);
  sdl_store_mouse_position(x, y);
  return sdl_last_mouse_y_ref();
}

// last decoded SDL key code from event polling
inline unsigned int sdl_last_key_code() {
  return sdl_last_key_code_ref();
}

// last decoded SDL mouse button from event polling
inline unsigned int sdl_last_mouse_button() {
  return sdl_last_mouse_button_ref();
}

// event polling
// Returns:
// 0=none, 1=quit, 2=key-down, 3=key-up, 4=mouse-motion,
// 5=mouse-button-down, 6=mouse-button-up
inline unsigned int sdl_poll_event_kind() {
  SDL_Event ev;
  while (SDL_PollEvent(&ev)) {
    switch (ev.type) {
    case SDL_QUIT:
      return 1;
    case SDL_KEYDOWN:
      sdl_last_key_code_ref() = (unsigned int)ev.key.keysym.sym;
      return 2;
    case SDL_KEYUP:
      sdl_last_key_code_ref() = (unsigned int)ev.key.keysym.sym;
      return 3;
    case SDL_MOUSEMOTION:
      sdl_store_mouse_position(ev.motion.x, ev.motion.y);
      return 4;
    case SDL_MOUSEBUTTONDOWN:
      sdl_last_mouse_button_ref() = (unsigned int)ev.button.button;
      sdl_store_mouse_position(ev.button.x, ev.button.y);
      return 5;
    case SDL_MOUSEBUTTONUP:
      sdl_last_mouse_button_ref() = (unsigned int)ev.button.button;
      sdl_store_mouse_position(ev.button.x, ev.button.y);
      return 6;
    default:
      break;
    }
  }
  return 0;
}

// timing
inline unsigned int sdl_get_ticks() {
  return (unsigned int)SDL_GetTicks();
}

inline void sdl_delay(unsigned int ms) {
  SDL_Delay(ms);
}

// textures
inline sdl_texture sdl_load_texture(sdl_renderer ren,
                                    const std::string &path) {
  SDL_Surface *surface = IMG_Load(path.c_str());
  if (!surface) return nullptr;
  SDL_Texture *tex = SDL_CreateTextureFromSurface(ren, surface);
  SDL_FreeSurface(surface);
  return tex;
}

inline void sdl_play_sound(std::string_view path) {
  if (path.empty()) return;
  sdl_init_audio();
  if (!sdl_audio_ready()) return;
  auto &cache = sdl_sound_cache();
  Mix_Chunk *chunk = nullptr;
  auto it = cache.find(path);
  if (it != cache.end()) {
    chunk = it->second;
  } else {
    std::string key{path};
    chunk = Mix_LoadWAV(key.c_str());
    cache.emplace(std::move(key), chunk);
  }
  if (chunk != nullptr) Mix_PlayChannel(-1, chunk, 0);
}

inline void sdl_render_texture_rotated(sdl_renderer ren, sdl_texture tex,
                                       unsigned int cx, unsigned int cy,
                                       unsigned int w, unsigned int h,
                                       unsigned int angle_deg,
                                       bool flip_h) {
  sdl_flush();
  SDL_Rect dst = {(int)(cx - w / 2), (int)(cy - h / 2), (int)w, (int)h};
  SDL_RendererFlip flip = flip_h ? SDL_FLIP_HORIZONTAL : SDL_FLIP_NONE;
  SDL_RenderCopyEx(ren, tex, nullptr, &dst,
                   (double)angle_deg, nullptr, flip);
}

// mouse position as a pair
inline std::pair<unsigned int, unsigned int> sdl_get_mouse_position() {
  const unsigned int x = sdl_last_mouse_x(); // stores both coordinates
  return std::make_pair(x, sdl_last_mouse_y_ref());
}

// Template event decoder.  The generated Crane types (Key, Button, Event)
// are not yet visible when this header is included, so the function is
// templated to defer name resolution until instantiation.
template<typename Key, typename Button, typename Event>
auto sdl_decode_event(unsigned int kind, unsigned int keycode,
                      unsigned int button, unsigned int x, unsigned int y) {
  auto decode_key = [](const unsigned int code) {
    switch (code) {
    case SDLK_BACKSPACE: return Key::keybackspace();
    case SDLK_TAB: return Key::keytab();
    case SDLK_RETURN: return Key::keyreturn();
    case SDLK_ESCAPE: return Key::keyescape();
    case SDLK_SPACE: return Key::keyspace();
    case SDLK_INSERT: return Key::keyinsert();
    case SDLK_DELETE: return Key::keydelete();
    case SDLK_HOME: return Key::keyhome();
    case SDLK_END: return Key::keyend();
    case SDLK_PAGEUP: return Key::keypageup();
    case SDLK_PAGEDOWN: return Key::keypagedown();
    case SDLK_LSHIFT:
    case SDLK_RSHIFT: return Key::keyshift();
    case SDLK_LCTRL:
    case SDLK_RCTRL: return Key::keyctrl();
    case SDLK_LALT:
    case SDLK_RALT: return Key::keyalt();
    case SDLK_LGUI:
    case SDLK_RGUI: return Key::keygui();
    case SDLK_COMMA: return Key::keycomma();
    case SDLK_PERIOD: return Key::keyperiod();
    case SDLK_SLASH: return Key::keyslash();
    case SDLK_SEMICOLON: return Key::keysemicolon();
    case SDLK_QUOTE: return Key::keyquote();
    case SDLK_LEFTBRACKET: return Key::keyleftbracket();
    case SDLK_RIGHTBRACKET: return Key::keyrightbracket();
    case SDLK_BACKSLASH: return Key::keybackslash();
    case SDLK_MINUS: return Key::keyminus();
    case SDLK_EQUALS: return Key::keyequals();
    case SDLK_BACKQUOTE: return Key::keybackquote();
    case SDLK_CAPSLOCK: return Key::keycapslock();
    case SDLK_NUMLOCKCLEAR: return Key::keynumlock();
    case SDLK_SCROLLLOCK: return Key::keyscrolllock();
    case SDLK_PRINTSCREEN: return Key::keyprintscreen();
    case SDLK_PAUSE: return Key::keypause();
    case SDLK_MENU: return Key::keymenu();
    case SDLK_F1: return Key::keyf1();
    case SDLK_F2: return Key::keyf2();
    case SDLK_F3: return Key::keyf3();
    case SDLK_F4: return Key::keyf4();
    case SDLK_F5: return Key::keyf5();
    case SDLK_F6: return Key::keyf6();
    case SDLK_F7: return Key::keyf7();
    case SDLK_F8: return Key::keyf8();
    case SDLK_F9: return Key::keyf9();
    case SDLK_F10: return Key::keyf10();
    case SDLK_F11: return Key::keyf11();
    case SDLK_F12: return Key::keyf12();
    case SDLK_0: return Key::keydigit0();
    case SDLK_1: return Key::keydigit1();
    case SDLK_2: return Key::keydigit2();
    case SDLK_3: return Key::keydigit3();
    case SDLK_4: return Key::keydigit4();
    case SDLK_5: return Key::keydigit5();
    case SDLK_6: return Key::keydigit6();
    case SDLK_7: return Key::keydigit7();
    case SDLK_8: return Key::keydigit8();
    case SDLK_9: return Key::keydigit9();
    case SDLK_a: return Key::keya();
    case SDLK_b: return Key::keyb();
    case SDLK_c: return Key::keyc();
    case SDLK_d: return Key::keyd();
    case SDLK_e: return Key::keye();
    case SDLK_f: return Key::keyf();
    case SDLK_g: return Key::keyg();
    case SDLK_h: return Key::keyh();
    case SDLK_i: return Key::keyi();
    case SDLK_j: return Key::keyj();
    case SDLK_k: return Key::keyk();
    case SDLK_l: return Key::keyl();
    case SDLK_m: return Key::keym();
    case SDLK_n: return Key::keyn();
    case SDLK_o: return Key::keyo();
    case SDLK_p: return Key::keyp();
    case SDLK_q: return Key::keyq();
    case SDLK_r: return Key::keyr();
    case SDLK_s: return Key::keys();
    case SDLK_t: return Key::keyt();
    case SDLK_u: return Key::keyu();
    case SDLK_v: return Key::keyv();
    case SDLK_w: return Key::keyw();
    case SDLK_x: return Key::keyx();
    case SDLK_y: return Key::keyy();
    case SDLK_z: return Key::keyz();
    case SDLK_UP: return Key::keyup();
    case SDLK_DOWN: return Key::keydown();
    case SDLK_LEFT: return Key::keyleft();
    case SDLK_RIGHT: return Key::keyright();
    default: return Key::keyother(code);
    }
  };
  auto decode_button = [](const unsigned int code) {
    switch (code) {
    case SDL_BUTTON_LEFT: return Button::mouseleft();
    case SDL_BUTTON_MIDDLE: return Button::mousemiddle();
    case SDL_BUTTON_RIGHT: return Button::mouseright();
    case SDL_BUTTON_X1: return Button::mousex1();
    case SDL_BUTTON_X2: return Button::mousex2();
    default: return Button::mouseother(code);
    }
  };
  auto pos = std::make_pair(x, y);
  switch (kind) {
  case 0: return Event::eventnone();
  case 1: return Event::eventquit();
  case 2: return Event::eventkeydown(decode_key(keycode));
  case 3: return Event::eventkeyup(decode_key(keycode));
  case 4: return Event::eventmousemotion(pos);
  case 5: return Event::eventmousebuttondown(decode_button(button), pos);
  case 6: return Event::eventmousebuttonup(decode_button(button), pos);
  default: return Event::eventnone();
  }
}

template<typename Key, typename Button, typename Event>
auto sdl_poll_event() {
  // A mouse event has stored its own position, and no other event has one, so
  // the mouse is not queried.  The kind is read first: it stores the rest.
  const unsigned int kind = sdl_poll_event_kind();
  return sdl_decode_event<Key, Button, Event>(
      kind, sdl_last_key_code(), sdl_last_mouse_button(),
      sdl_last_mouse_x_ref(), sdl_last_mouse_y_ref());
}

inline bool sdl_drain_filter_keeps(unsigned int filter, const SDL_Event &ev) {
  switch (filter) {
  case 0:
    return false;
  case 1:
    return ev.type == SDL_QUIT;
  case 2:
    return ev.type == SDL_QUIT ||
           (ev.type == SDL_KEYDOWN && ev.key.keysym.sym == SDLK_ESCAPE);
  case 3:
    return true;
  default:
    return false;
  }
}

// Drain the SDL queue and return only events selected by 'filter'.
//
// List is the list-of-events type generated by Crane, so this helper is templated to defer
// name resolution until the generated code instantiates it.
template<typename Key, typename Button, typename Event, typename List>
auto sdl_drain_events(unsigned int filter) {
  using EventValue =
      decltype(sdl_decode_event<Key, Button, Event>(0u, 0u, 0u, 0u, 0u));
  std::vector<EventValue> kept;
  SDL_Event ev;
  while (SDL_PollEvent(&ev)) {
    unsigned int kind = 0;
    unsigned int keycode = 0;
    unsigned int button = 0;
    unsigned int x = 0; // only a mouse event has a position
    unsigned int y = 0;
    switch (ev.type) {
    case SDL_QUIT:
      kind = 1;
      break;
    case SDL_KEYDOWN:
      kind = 2;
      keycode = (unsigned int)ev.key.keysym.sym;
      sdl_last_key_code_ref() = keycode;
      break;
    case SDL_KEYUP:
      kind = 3;
      keycode = (unsigned int)ev.key.keysym.sym;
      sdl_last_key_code_ref() = keycode;
      break;
    case SDL_MOUSEMOTION:
      kind = 4;
      sdl_store_mouse_position(ev.motion.x, ev.motion.y);
      x = sdl_last_mouse_x_ref();
      y = sdl_last_mouse_y_ref();
      break;
    case SDL_MOUSEBUTTONDOWN:
      kind = 5;
      button = (unsigned int)ev.button.button;
      sdl_last_mouse_button_ref() = button;
      sdl_store_mouse_position(ev.button.x, ev.button.y);
      x = sdl_last_mouse_x_ref();
      y = sdl_last_mouse_y_ref();
      break;
    case SDL_MOUSEBUTTONUP:
      kind = 6;
      button = (unsigned int)ev.button.button;
      sdl_last_mouse_button_ref() = button;
      sdl_store_mouse_position(ev.button.x, ev.button.y);
      x = sdl_last_mouse_x_ref();
      y = sdl_last_mouse_y_ref();
      break;
    default:
      break;
    }
    if (sdl_drain_filter_keeps(filter, ev)) {
      kept.push_back(
          sdl_decode_event<Key, Button, Event>(kind, keycode, button, x, y));
    }
  }
  auto out = List::nil();
  for (auto it = kept.rbegin(); it != kept.rend(); ++it) {
    out = List::cons(std::move(*it), std::move(out));
  }
  return out;
}
