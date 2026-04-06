#include <sdl_helpers_test.h>

#include <memory>
#include <sdl_helpers.h>
#include <string>
#include <type_traits>
#include <utility>

/// A test program that exercises all SDL operations.
unsigned int SDLHelpers::test_all() {
  sdl_window win = sdl_create_window("test"s, 320u, 240u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_set_draw_color(ren, 0u, 0u, 0u);
  sdl_clear(ren);
  sdl_set_draw_color(ren, 255u, 0u, 0u);
  sdl_fill_rect(ren, 10u, 10u, 50u, 50u);
  sdl_set_draw_color(ren, 0u, 255u, 0u);
  sdl_draw_point(ren, 100u, 100u);
  sdl_present(ren);
  std::shared_ptr<Sdl_event> _x6 = ([&]() -> std::shared_ptr<Sdl_event> {
    const unsigned int kind = sdl_poll_event_kind();
    const unsigned int keycode = sdl_last_key_code();
    const unsigned int button = sdl_last_mouse_button();
    auto decode_key = [&](const unsigned int code) -> std::shared_ptr<Sdl_key> {
      switch (code) {
      case SDLK_BACKSPACE:
        return Sdl_key::keybackspace();
      case SDLK_TAB:
        return Sdl_key::keytab();
      case SDLK_RETURN:
        return Sdl_key::keyreturn();
      case SDLK_ESCAPE:
        return Sdl_key::keyescape();
      case SDLK_SPACE:
        return Sdl_key::keyspace();
      case SDLK_INSERT:
        return Sdl_key::keyinsert();
      case SDLK_DELETE:
        return Sdl_key::keydelete();
      case SDLK_HOME:
        return Sdl_key::keyhome();
      case SDLK_END:
        return Sdl_key::keyend();
      case SDLK_PAGEUP:
        return Sdl_key::keypageup();
      case SDLK_PAGEDOWN:
        return Sdl_key::keypagedown();
      case SDLK_LSHIFT:
      case SDLK_RSHIFT:
        return Sdl_key::keyshift();
      case SDLK_LCTRL:
      case SDLK_RCTRL:
        return Sdl_key::keyctrl();
      case SDLK_LALT:
      case SDLK_RALT:
        return Sdl_key::keyalt();
      case SDLK_LGUI:
      case SDLK_RGUI:
        return Sdl_key::keygui();
      case SDLK_COMMA:
        return Sdl_key::keycomma();
      case SDLK_PERIOD:
        return Sdl_key::keyperiod();
      case SDLK_SLASH:
        return Sdl_key::keyslash();
      case SDLK_SEMICOLON:
        return Sdl_key::keysemicolon();
      case SDLK_QUOTE:
        return Sdl_key::keyquote();
      case SDLK_LEFTBRACKET:
        return Sdl_key::keyleftbracket();
      case SDLK_RIGHTBRACKET:
        return Sdl_key::keyrightbracket();
      case SDLK_BACKSLASH:
        return Sdl_key::keybackslash();
      case SDLK_MINUS:
        return Sdl_key::keyminus();
      case SDLK_EQUALS:
        return Sdl_key::keyequals();
      case SDLK_BACKQUOTE:
        return Sdl_key::keybackquote();
      case SDLK_CAPSLOCK:
        return Sdl_key::keycapslock();
      case SDLK_NUMLOCKCLEAR:
        return Sdl_key::keynumlock();
      case SDLK_SCROLLLOCK:
        return Sdl_key::keyscrolllock();
      case SDLK_PRINTSCREEN:
        return Sdl_key::keyprintscreen();
      case SDLK_PAUSE:
        return Sdl_key::keypause();
      case SDLK_MENU:
        return Sdl_key::keymenu();
      case SDLK_F1:
        return Sdl_key::keyf1();
      case SDLK_F2:
        return Sdl_key::keyf2();
      case SDLK_F3:
        return Sdl_key::keyf3();
      case SDLK_F4:
        return Sdl_key::keyf4();
      case SDLK_F5:
        return Sdl_key::keyf5();
      case SDLK_F6:
        return Sdl_key::keyf6();
      case SDLK_F7:
        return Sdl_key::keyf7();
      case SDLK_F8:
        return Sdl_key::keyf8();
      case SDLK_F9:
        return Sdl_key::keyf9();
      case SDLK_F10:
        return Sdl_key::keyf10();
      case SDLK_F11:
        return Sdl_key::keyf11();
      case SDLK_F12:
        return Sdl_key::keyf12();
      case SDLK_0:
        return Sdl_key::keydigit0();
      case SDLK_1:
        return Sdl_key::keydigit1();
      case SDLK_2:
        return Sdl_key::keydigit2();
      case SDLK_3:
        return Sdl_key::keydigit3();
      case SDLK_4:
        return Sdl_key::keydigit4();
      case SDLK_5:
        return Sdl_key::keydigit5();
      case SDLK_6:
        return Sdl_key::keydigit6();
      case SDLK_7:
        return Sdl_key::keydigit7();
      case SDLK_8:
        return Sdl_key::keydigit8();
      case SDLK_9:
        return Sdl_key::keydigit9();
      case SDLK_a:
        return Sdl_key::keya();
      case SDLK_b:
        return Sdl_key::keyb();
      case SDLK_c:
        return Sdl_key::keyc();
      case SDLK_d:
        return Sdl_key::keyd();
      case SDLK_e:
        return Sdl_key::keye();
      case SDLK_f:
        return Sdl_key::keyf();
      case SDLK_g:
        return Sdl_key::keyg();
      case SDLK_h:
        return Sdl_key::keyh();
      case SDLK_i:
        return Sdl_key::keyi();
      case SDLK_j:
        return Sdl_key::keyj();
      case SDLK_k:
        return Sdl_key::keyk();
      case SDLK_l:
        return Sdl_key::keyl();
      case SDLK_m:
        return Sdl_key::keym();
      case SDLK_n:
        return Sdl_key::keyn();
      case SDLK_o:
        return Sdl_key::keyo();
      case SDLK_p:
        return Sdl_key::keyp();
      case SDLK_q:
        return Sdl_key::keyq();
      case SDLK_r:
        return Sdl_key::keyr();
      case SDLK_s:
        return Sdl_key::keys();
      case SDLK_t:
        return Sdl_key::keyt();
      case SDLK_u:
        return Sdl_key::keyu();
      case SDLK_v:
        return Sdl_key::keyv();
      case SDLK_w:
        return Sdl_key::keyw();
      case SDLK_x:
        return Sdl_key::keyx();
      case SDLK_y:
        return Sdl_key::keyy();
      case SDLK_z:
        return Sdl_key::keyz();
      case SDLK_UP:
        return Sdl_key::keyup();
      case SDLK_DOWN:
        return Sdl_key::keydown();
      case SDLK_LEFT:
        return Sdl_key::keyleft();
      case SDLK_RIGHT:
        return Sdl_key::keyright();
      default:
        return Sdl_key::keyother(code);
      }
    };
    auto decode_button =
        [&](const unsigned int code) -> std::shared_ptr<Sdl_mouse_button> {
      switch (code) {
      case SDL_BUTTON_LEFT:
        return Sdl_mouse_button::mouseleft();
      case SDL_BUTTON_MIDDLE:
        return Sdl_mouse_button::mousemiddle();
      case SDL_BUTTON_RIGHT:
        return Sdl_mouse_button::mouseright();
      case SDL_BUTTON_X1:
        return Sdl_mouse_button::mousex1();
      case SDL_BUTTON_X2:
        return Sdl_mouse_button::mousex2();
      default:
        return Sdl_mouse_button::mouseother(code);
      }
    };
    auto pos = std::make_pair(sdl_last_mouse_x(), sdl_last_mouse_y());
    switch (kind) {
    case 0:
      return Sdl_event::eventnone();
    case 1:
      return Sdl_event::eventquit();
    case 2:
      return Sdl_event::eventkeydown(decode_key(keycode));
    case 3:
      return Sdl_event::eventkeyup(decode_key(keycode));
    case 4:
      return Sdl_event::eventmousemotion(pos);
    case 5:
      return Sdl_event::eventmousebuttondown(decode_button(button), pos);
    case 6:
      return Sdl_event::eventmousebuttonup(decode_button(button), pos);
    default:
      return Sdl_event::eventnone();
    }
  })();
  std::pair<unsigned int, unsigned int> _x7 =
      std::make_pair(sdl_last_mouse_x(), sdl_last_mouse_y());
  unsigned int t1 = sdl_get_ticks();
  sdl_delay(10u);
  unsigned int t2 = sdl_get_ticks();
  sdl_destroy(ren, win);
  return (((t2 - t1) > t2 ? 0 : (t2 - t1)));
}

/// A simpler test that only does init and teardown.
unsigned int SDLHelpers::test_init_destroy() {
  sdl_window win = sdl_create_window("init-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_destroy(ren, win);
  return 0u;
}

/// Test that exercises multiple draw colors and rects.
unsigned int SDLHelpers::test_drawing() {
  sdl_window win = sdl_create_window("draw-test"s, 200u, 200u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_set_draw_color(ren, 255u, 255u, 255u);
  sdl_clear(ren);
  sdl_set_draw_color(ren, 255u, 0u, 0u);
  sdl_fill_rect(ren, 0u, 0u, 100u, 100u);
  sdl_set_draw_color(ren, 0u, 255u, 0u);
  sdl_fill_rect(ren, 100u, 0u, 100u, 100u);
  sdl_set_draw_color(ren, 0u, 0u, 255u);
  sdl_fill_rect(ren, 0u, 100u, 100u, 100u);
  sdl_set_draw_color(ren, 255u, 255u, 0u);
  sdl_fill_rect(ren, 100u, 100u, 100u, 100u);
  sdl_set_draw_color(ren, 128u, 128u, 128u);
  sdl_draw_point(ren, 50u, 50u);
  sdl_draw_point(ren, 150u, 150u);
  sdl_present(ren);
  sdl_destroy(ren, win);
  return 0u;
}

/// Test timing operations.
unsigned int SDLHelpers::test_timing() {
  sdl_window win = sdl_create_window("timing-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  unsigned int t1 = sdl_get_ticks();
  sdl_delay(50u);
  unsigned int t2 = sdl_get_ticks();
  sdl_destroy(ren, win);
  return (((t2 - t1) > t2 ? 0 : (t2 - t1)));
}

unsigned int SDLHelpers::test_load_texture() {
  sdl_window win = sdl_create_window("tex-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_texture tex = sdl_load_texture(ren, "nonexistent_file.png"s);
  sdl_destroy(ren, win);
  return tex == nullptr ? 0u : 1u;
}

unsigned int SDLHelpers::test_play_sound_empty() {
  sdl_window win = sdl_create_window("snd-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_play_sound(""s);
  sdl_destroy(ren, win);
  return 0u;
}

unsigned int SDLHelpers::test_render_texture_rotated_fixture() {
  sdl_window win = sdl_create_window("rot-tex-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_texture tex = sdl_load_texture(ren, "fixture.bmp"s);
  sdl_render_texture_rotated(ren, tex, 50u, 50u, 16u, 16u, 45u, true);
  sdl_present(ren);
  if (tex != nullptr) {
    SDL_DestroyTexture(tex);
  }
  sdl_destroy(ren, win);
  return 0u;
}

unsigned int SDLHelpers::test_play_sound_fixture() {
  sdl_window win = sdl_create_window("snd-fixture-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_play_sound("fixture.wav"s);
  sdl_delay(10u);
  sdl_destroy(ren, win);
  return 0u;
}

unsigned int SDLHelpers::test_poll_event_key_a() {
  sdl_window win = sdl_create_window("poll-key-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  const unsigned int kind = sdl_poll_event_kind();
  const unsigned int keycode = sdl_last_key_code();
  sdl_destroy(ren, win);
  return (kind == 2u && keycode == static_cast<unsigned int>(SDLK_a)) ? 1u
                                                                       : 0u;
}

unsigned int SDLHelpers::test_get_mouse_position_now() {
  sdl_window win = sdl_create_window("mouse-pos-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  const unsigned int x = sdl_last_mouse_x();
  const unsigned int y = sdl_last_mouse_y();
  sdl_destroy(ren, win);
  return (x + 1000u * y + 1u);
}

/// Test event polling (non-blocking, just verifies it doesn't crash).
unsigned int SDLHelpers::test_events() {
  sdl_window win = sdl_create_window("event-test"s, 100u, 100u);
  sdl_renderer ren = sdl_create_renderer(win);
  std::shared_ptr<Sdl_event> _x = ([&]() -> std::shared_ptr<Sdl_event> {
    const unsigned int kind = sdl_poll_event_kind();
    const unsigned int keycode = sdl_last_key_code();
    const unsigned int button = sdl_last_mouse_button();
    auto decode_key = [&](const unsigned int code) -> std::shared_ptr<Sdl_key> {
      switch (code) {
      case SDLK_BACKSPACE:
        return Sdl_key::keybackspace();
      case SDLK_TAB:
        return Sdl_key::keytab();
      case SDLK_RETURN:
        return Sdl_key::keyreturn();
      case SDLK_ESCAPE:
        return Sdl_key::keyescape();
      case SDLK_SPACE:
        return Sdl_key::keyspace();
      case SDLK_INSERT:
        return Sdl_key::keyinsert();
      case SDLK_DELETE:
        return Sdl_key::keydelete();
      case SDLK_HOME:
        return Sdl_key::keyhome();
      case SDLK_END:
        return Sdl_key::keyend();
      case SDLK_PAGEUP:
        return Sdl_key::keypageup();
      case SDLK_PAGEDOWN:
        return Sdl_key::keypagedown();
      case SDLK_LSHIFT:
      case SDLK_RSHIFT:
        return Sdl_key::keyshift();
      case SDLK_LCTRL:
      case SDLK_RCTRL:
        return Sdl_key::keyctrl();
      case SDLK_LALT:
      case SDLK_RALT:
        return Sdl_key::keyalt();
      case SDLK_LGUI:
      case SDLK_RGUI:
        return Sdl_key::keygui();
      case SDLK_COMMA:
        return Sdl_key::keycomma();
      case SDLK_PERIOD:
        return Sdl_key::keyperiod();
      case SDLK_SLASH:
        return Sdl_key::keyslash();
      case SDLK_SEMICOLON:
        return Sdl_key::keysemicolon();
      case SDLK_QUOTE:
        return Sdl_key::keyquote();
      case SDLK_LEFTBRACKET:
        return Sdl_key::keyleftbracket();
      case SDLK_RIGHTBRACKET:
        return Sdl_key::keyrightbracket();
      case SDLK_BACKSLASH:
        return Sdl_key::keybackslash();
      case SDLK_MINUS:
        return Sdl_key::keyminus();
      case SDLK_EQUALS:
        return Sdl_key::keyequals();
      case SDLK_BACKQUOTE:
        return Sdl_key::keybackquote();
      case SDLK_CAPSLOCK:
        return Sdl_key::keycapslock();
      case SDLK_NUMLOCKCLEAR:
        return Sdl_key::keynumlock();
      case SDLK_SCROLLLOCK:
        return Sdl_key::keyscrolllock();
      case SDLK_PRINTSCREEN:
        return Sdl_key::keyprintscreen();
      case SDLK_PAUSE:
        return Sdl_key::keypause();
      case SDLK_MENU:
        return Sdl_key::keymenu();
      case SDLK_F1:
        return Sdl_key::keyf1();
      case SDLK_F2:
        return Sdl_key::keyf2();
      case SDLK_F3:
        return Sdl_key::keyf3();
      case SDLK_F4:
        return Sdl_key::keyf4();
      case SDLK_F5:
        return Sdl_key::keyf5();
      case SDLK_F6:
        return Sdl_key::keyf6();
      case SDLK_F7:
        return Sdl_key::keyf7();
      case SDLK_F8:
        return Sdl_key::keyf8();
      case SDLK_F9:
        return Sdl_key::keyf9();
      case SDLK_F10:
        return Sdl_key::keyf10();
      case SDLK_F11:
        return Sdl_key::keyf11();
      case SDLK_F12:
        return Sdl_key::keyf12();
      case SDLK_0:
        return Sdl_key::keydigit0();
      case SDLK_1:
        return Sdl_key::keydigit1();
      case SDLK_2:
        return Sdl_key::keydigit2();
      case SDLK_3:
        return Sdl_key::keydigit3();
      case SDLK_4:
        return Sdl_key::keydigit4();
      case SDLK_5:
        return Sdl_key::keydigit5();
      case SDLK_6:
        return Sdl_key::keydigit6();
      case SDLK_7:
        return Sdl_key::keydigit7();
      case SDLK_8:
        return Sdl_key::keydigit8();
      case SDLK_9:
        return Sdl_key::keydigit9();
      case SDLK_a:
        return Sdl_key::keya();
      case SDLK_b:
        return Sdl_key::keyb();
      case SDLK_c:
        return Sdl_key::keyc();
      case SDLK_d:
        return Sdl_key::keyd();
      case SDLK_e:
        return Sdl_key::keye();
      case SDLK_f:
        return Sdl_key::keyf();
      case SDLK_g:
        return Sdl_key::keyg();
      case SDLK_h:
        return Sdl_key::keyh();
      case SDLK_i:
        return Sdl_key::keyi();
      case SDLK_j:
        return Sdl_key::keyj();
      case SDLK_k:
        return Sdl_key::keyk();
      case SDLK_l:
        return Sdl_key::keyl();
      case SDLK_m:
        return Sdl_key::keym();
      case SDLK_n:
        return Sdl_key::keyn();
      case SDLK_o:
        return Sdl_key::keyo();
      case SDLK_p:
        return Sdl_key::keyp();
      case SDLK_q:
        return Sdl_key::keyq();
      case SDLK_r:
        return Sdl_key::keyr();
      case SDLK_s:
        return Sdl_key::keys();
      case SDLK_t:
        return Sdl_key::keyt();
      case SDLK_u:
        return Sdl_key::keyu();
      case SDLK_v:
        return Sdl_key::keyv();
      case SDLK_w:
        return Sdl_key::keyw();
      case SDLK_x:
        return Sdl_key::keyx();
      case SDLK_y:
        return Sdl_key::keyy();
      case SDLK_z:
        return Sdl_key::keyz();
      case SDLK_UP:
        return Sdl_key::keyup();
      case SDLK_DOWN:
        return Sdl_key::keydown();
      case SDLK_LEFT:
        return Sdl_key::keyleft();
      case SDLK_RIGHT:
        return Sdl_key::keyright();
      default:
        return Sdl_key::keyother(code);
      }
    };
    auto decode_button =
        [&](const unsigned int code) -> std::shared_ptr<Sdl_mouse_button> {
      switch (code) {
      case SDL_BUTTON_LEFT:
        return Sdl_mouse_button::mouseleft();
      case SDL_BUTTON_MIDDLE:
        return Sdl_mouse_button::mousemiddle();
      case SDL_BUTTON_RIGHT:
        return Sdl_mouse_button::mouseright();
      case SDL_BUTTON_X1:
        return Sdl_mouse_button::mousex1();
      case SDL_BUTTON_X2:
        return Sdl_mouse_button::mousex2();
      default:
        return Sdl_mouse_button::mouseother(code);
      }
    };
    auto pos = std::make_pair(sdl_last_mouse_x(), sdl_last_mouse_y());
    switch (kind) {
    case 0:
      return Sdl_event::eventnone();
    case 1:
      return Sdl_event::eventquit();
    case 2:
      return Sdl_event::eventkeydown(decode_key(keycode));
    case 3:
      return Sdl_event::eventkeyup(decode_key(keycode));
    case 4:
      return Sdl_event::eventmousemotion(pos);
    case 5:
      return Sdl_event::eventmousebuttondown(decode_button(button), pos);
    case 6:
      return Sdl_event::eventmousebuttonup(decode_button(button), pos);
    default:
      return Sdl_event::eventnone();
    }
  })();
  std::shared_ptr<Sdl_event> _x0 = ([&]() -> std::shared_ptr<Sdl_event> {
    const unsigned int kind = sdl_poll_event_kind();
    const unsigned int keycode = sdl_last_key_code();
    const unsigned int button = sdl_last_mouse_button();
    auto decode_key = [&](const unsigned int code) -> std::shared_ptr<Sdl_key> {
      switch (code) {
      case SDLK_BACKSPACE:
        return Sdl_key::keybackspace();
      case SDLK_TAB:
        return Sdl_key::keytab();
      case SDLK_RETURN:
        return Sdl_key::keyreturn();
      case SDLK_ESCAPE:
        return Sdl_key::keyescape();
      case SDLK_SPACE:
        return Sdl_key::keyspace();
      case SDLK_INSERT:
        return Sdl_key::keyinsert();
      case SDLK_DELETE:
        return Sdl_key::keydelete();
      case SDLK_HOME:
        return Sdl_key::keyhome();
      case SDLK_END:
        return Sdl_key::keyend();
      case SDLK_PAGEUP:
        return Sdl_key::keypageup();
      case SDLK_PAGEDOWN:
        return Sdl_key::keypagedown();
      case SDLK_LSHIFT:
      case SDLK_RSHIFT:
        return Sdl_key::keyshift();
      case SDLK_LCTRL:
      case SDLK_RCTRL:
        return Sdl_key::keyctrl();
      case SDLK_LALT:
      case SDLK_RALT:
        return Sdl_key::keyalt();
      case SDLK_LGUI:
      case SDLK_RGUI:
        return Sdl_key::keygui();
      case SDLK_COMMA:
        return Sdl_key::keycomma();
      case SDLK_PERIOD:
        return Sdl_key::keyperiod();
      case SDLK_SLASH:
        return Sdl_key::keyslash();
      case SDLK_SEMICOLON:
        return Sdl_key::keysemicolon();
      case SDLK_QUOTE:
        return Sdl_key::keyquote();
      case SDLK_LEFTBRACKET:
        return Sdl_key::keyleftbracket();
      case SDLK_RIGHTBRACKET:
        return Sdl_key::keyrightbracket();
      case SDLK_BACKSLASH:
        return Sdl_key::keybackslash();
      case SDLK_MINUS:
        return Sdl_key::keyminus();
      case SDLK_EQUALS:
        return Sdl_key::keyequals();
      case SDLK_BACKQUOTE:
        return Sdl_key::keybackquote();
      case SDLK_CAPSLOCK:
        return Sdl_key::keycapslock();
      case SDLK_NUMLOCKCLEAR:
        return Sdl_key::keynumlock();
      case SDLK_SCROLLLOCK:
        return Sdl_key::keyscrolllock();
      case SDLK_PRINTSCREEN:
        return Sdl_key::keyprintscreen();
      case SDLK_PAUSE:
        return Sdl_key::keypause();
      case SDLK_MENU:
        return Sdl_key::keymenu();
      case SDLK_F1:
        return Sdl_key::keyf1();
      case SDLK_F2:
        return Sdl_key::keyf2();
      case SDLK_F3:
        return Sdl_key::keyf3();
      case SDLK_F4:
        return Sdl_key::keyf4();
      case SDLK_F5:
        return Sdl_key::keyf5();
      case SDLK_F6:
        return Sdl_key::keyf6();
      case SDLK_F7:
        return Sdl_key::keyf7();
      case SDLK_F8:
        return Sdl_key::keyf8();
      case SDLK_F9:
        return Sdl_key::keyf9();
      case SDLK_F10:
        return Sdl_key::keyf10();
      case SDLK_F11:
        return Sdl_key::keyf11();
      case SDLK_F12:
        return Sdl_key::keyf12();
      case SDLK_0:
        return Sdl_key::keydigit0();
      case SDLK_1:
        return Sdl_key::keydigit1();
      case SDLK_2:
        return Sdl_key::keydigit2();
      case SDLK_3:
        return Sdl_key::keydigit3();
      case SDLK_4:
        return Sdl_key::keydigit4();
      case SDLK_5:
        return Sdl_key::keydigit5();
      case SDLK_6:
        return Sdl_key::keydigit6();
      case SDLK_7:
        return Sdl_key::keydigit7();
      case SDLK_8:
        return Sdl_key::keydigit8();
      case SDLK_9:
        return Sdl_key::keydigit9();
      case SDLK_a:
        return Sdl_key::keya();
      case SDLK_b:
        return Sdl_key::keyb();
      case SDLK_c:
        return Sdl_key::keyc();
      case SDLK_d:
        return Sdl_key::keyd();
      case SDLK_e:
        return Sdl_key::keye();
      case SDLK_f:
        return Sdl_key::keyf();
      case SDLK_g:
        return Sdl_key::keyg();
      case SDLK_h:
        return Sdl_key::keyh();
      case SDLK_i:
        return Sdl_key::keyi();
      case SDLK_j:
        return Sdl_key::keyj();
      case SDLK_k:
        return Sdl_key::keyk();
      case SDLK_l:
        return Sdl_key::keyl();
      case SDLK_m:
        return Sdl_key::keym();
      case SDLK_n:
        return Sdl_key::keyn();
      case SDLK_o:
        return Sdl_key::keyo();
      case SDLK_p:
        return Sdl_key::keyp();
      case SDLK_q:
        return Sdl_key::keyq();
      case SDLK_r:
        return Sdl_key::keyr();
      case SDLK_s:
        return Sdl_key::keys();
      case SDLK_t:
        return Sdl_key::keyt();
      case SDLK_u:
        return Sdl_key::keyu();
      case SDLK_v:
        return Sdl_key::keyv();
      case SDLK_w:
        return Sdl_key::keyw();
      case SDLK_x:
        return Sdl_key::keyx();
      case SDLK_y:
        return Sdl_key::keyy();
      case SDLK_z:
        return Sdl_key::keyz();
      case SDLK_UP:
        return Sdl_key::keyup();
      case SDLK_DOWN:
        return Sdl_key::keydown();
      case SDLK_LEFT:
        return Sdl_key::keyleft();
      case SDLK_RIGHT:
        return Sdl_key::keyright();
      default:
        return Sdl_key::keyother(code);
      }
    };
    auto decode_button =
        [&](const unsigned int code) -> std::shared_ptr<Sdl_mouse_button> {
      switch (code) {
      case SDL_BUTTON_LEFT:
        return Sdl_mouse_button::mouseleft();
      case SDL_BUTTON_MIDDLE:
        return Sdl_mouse_button::mousemiddle();
      case SDL_BUTTON_RIGHT:
        return Sdl_mouse_button::mouseright();
      case SDL_BUTTON_X1:
        return Sdl_mouse_button::mousex1();
      case SDL_BUTTON_X2:
        return Sdl_mouse_button::mousex2();
      default:
        return Sdl_mouse_button::mouseother(code);
      }
    };
    auto pos = std::make_pair(sdl_last_mouse_x(), sdl_last_mouse_y());
    switch (kind) {
    case 0:
      return Sdl_event::eventnone();
    case 1:
      return Sdl_event::eventquit();
    case 2:
      return Sdl_event::eventkeydown(decode_key(keycode));
    case 3:
      return Sdl_event::eventkeyup(decode_key(keycode));
    case 4:
      return Sdl_event::eventmousemotion(pos);
    case 5:
      return Sdl_event::eventmousebuttondown(decode_button(button), pos);
    case 6:
      return Sdl_event::eventmousebuttonup(decode_button(button), pos);
    default:
      return Sdl_event::eventnone();
    }
  })();
  std::shared_ptr<Sdl_event> _x1 = ([&]() -> std::shared_ptr<Sdl_event> {
    const unsigned int kind = sdl_poll_event_kind();
    const unsigned int keycode = sdl_last_key_code();
    const unsigned int button = sdl_last_mouse_button();
    auto decode_key = [&](const unsigned int code) -> std::shared_ptr<Sdl_key> {
      switch (code) {
      case SDLK_BACKSPACE:
        return Sdl_key::keybackspace();
      case SDLK_TAB:
        return Sdl_key::keytab();
      case SDLK_RETURN:
        return Sdl_key::keyreturn();
      case SDLK_ESCAPE:
        return Sdl_key::keyescape();
      case SDLK_SPACE:
        return Sdl_key::keyspace();
      case SDLK_INSERT:
        return Sdl_key::keyinsert();
      case SDLK_DELETE:
        return Sdl_key::keydelete();
      case SDLK_HOME:
        return Sdl_key::keyhome();
      case SDLK_END:
        return Sdl_key::keyend();
      case SDLK_PAGEUP:
        return Sdl_key::keypageup();
      case SDLK_PAGEDOWN:
        return Sdl_key::keypagedown();
      case SDLK_LSHIFT:
      case SDLK_RSHIFT:
        return Sdl_key::keyshift();
      case SDLK_LCTRL:
      case SDLK_RCTRL:
        return Sdl_key::keyctrl();
      case SDLK_LALT:
      case SDLK_RALT:
        return Sdl_key::keyalt();
      case SDLK_LGUI:
      case SDLK_RGUI:
        return Sdl_key::keygui();
      case SDLK_COMMA:
        return Sdl_key::keycomma();
      case SDLK_PERIOD:
        return Sdl_key::keyperiod();
      case SDLK_SLASH:
        return Sdl_key::keyslash();
      case SDLK_SEMICOLON:
        return Sdl_key::keysemicolon();
      case SDLK_QUOTE:
        return Sdl_key::keyquote();
      case SDLK_LEFTBRACKET:
        return Sdl_key::keyleftbracket();
      case SDLK_RIGHTBRACKET:
        return Sdl_key::keyrightbracket();
      case SDLK_BACKSLASH:
        return Sdl_key::keybackslash();
      case SDLK_MINUS:
        return Sdl_key::keyminus();
      case SDLK_EQUALS:
        return Sdl_key::keyequals();
      case SDLK_BACKQUOTE:
        return Sdl_key::keybackquote();
      case SDLK_CAPSLOCK:
        return Sdl_key::keycapslock();
      case SDLK_NUMLOCKCLEAR:
        return Sdl_key::keynumlock();
      case SDLK_SCROLLLOCK:
        return Sdl_key::keyscrolllock();
      case SDLK_PRINTSCREEN:
        return Sdl_key::keyprintscreen();
      case SDLK_PAUSE:
        return Sdl_key::keypause();
      case SDLK_MENU:
        return Sdl_key::keymenu();
      case SDLK_F1:
        return Sdl_key::keyf1();
      case SDLK_F2:
        return Sdl_key::keyf2();
      case SDLK_F3:
        return Sdl_key::keyf3();
      case SDLK_F4:
        return Sdl_key::keyf4();
      case SDLK_F5:
        return Sdl_key::keyf5();
      case SDLK_F6:
        return Sdl_key::keyf6();
      case SDLK_F7:
        return Sdl_key::keyf7();
      case SDLK_F8:
        return Sdl_key::keyf8();
      case SDLK_F9:
        return Sdl_key::keyf9();
      case SDLK_F10:
        return Sdl_key::keyf10();
      case SDLK_F11:
        return Sdl_key::keyf11();
      case SDLK_F12:
        return Sdl_key::keyf12();
      case SDLK_0:
        return Sdl_key::keydigit0();
      case SDLK_1:
        return Sdl_key::keydigit1();
      case SDLK_2:
        return Sdl_key::keydigit2();
      case SDLK_3:
        return Sdl_key::keydigit3();
      case SDLK_4:
        return Sdl_key::keydigit4();
      case SDLK_5:
        return Sdl_key::keydigit5();
      case SDLK_6:
        return Sdl_key::keydigit6();
      case SDLK_7:
        return Sdl_key::keydigit7();
      case SDLK_8:
        return Sdl_key::keydigit8();
      case SDLK_9:
        return Sdl_key::keydigit9();
      case SDLK_a:
        return Sdl_key::keya();
      case SDLK_b:
        return Sdl_key::keyb();
      case SDLK_c:
        return Sdl_key::keyc();
      case SDLK_d:
        return Sdl_key::keyd();
      case SDLK_e:
        return Sdl_key::keye();
      case SDLK_f:
        return Sdl_key::keyf();
      case SDLK_g:
        return Sdl_key::keyg();
      case SDLK_h:
        return Sdl_key::keyh();
      case SDLK_i:
        return Sdl_key::keyi();
      case SDLK_j:
        return Sdl_key::keyj();
      case SDLK_k:
        return Sdl_key::keyk();
      case SDLK_l:
        return Sdl_key::keyl();
      case SDLK_m:
        return Sdl_key::keym();
      case SDLK_n:
        return Sdl_key::keyn();
      case SDLK_o:
        return Sdl_key::keyo();
      case SDLK_p:
        return Sdl_key::keyp();
      case SDLK_q:
        return Sdl_key::keyq();
      case SDLK_r:
        return Sdl_key::keyr();
      case SDLK_s:
        return Sdl_key::keys();
      case SDLK_t:
        return Sdl_key::keyt();
      case SDLK_u:
        return Sdl_key::keyu();
      case SDLK_v:
        return Sdl_key::keyv();
      case SDLK_w:
        return Sdl_key::keyw();
      case SDLK_x:
        return Sdl_key::keyx();
      case SDLK_y:
        return Sdl_key::keyy();
      case SDLK_z:
        return Sdl_key::keyz();
      case SDLK_UP:
        return Sdl_key::keyup();
      case SDLK_DOWN:
        return Sdl_key::keydown();
      case SDLK_LEFT:
        return Sdl_key::keyleft();
      case SDLK_RIGHT:
        return Sdl_key::keyright();
      default:
        return Sdl_key::keyother(code);
      }
    };
    auto decode_button =
        [&](const unsigned int code) -> std::shared_ptr<Sdl_mouse_button> {
      switch (code) {
      case SDL_BUTTON_LEFT:
        return Sdl_mouse_button::mouseleft();
      case SDL_BUTTON_MIDDLE:
        return Sdl_mouse_button::mousemiddle();
      case SDL_BUTTON_RIGHT:
        return Sdl_mouse_button::mouseright();
      case SDL_BUTTON_X1:
        return Sdl_mouse_button::mousex1();
      case SDL_BUTTON_X2:
        return Sdl_mouse_button::mousex2();
      default:
        return Sdl_mouse_button::mouseother(code);
      }
    };
    auto pos = std::make_pair(sdl_last_mouse_x(), sdl_last_mouse_y());
    switch (kind) {
    case 0:
      return Sdl_event::eventnone();
    case 1:
      return Sdl_event::eventquit();
    case 2:
      return Sdl_event::eventkeydown(decode_key(keycode));
    case 3:
      return Sdl_event::eventkeyup(decode_key(keycode));
    case 4:
      return Sdl_event::eventmousemotion(pos);
    case 5:
      return Sdl_event::eventmousebuttondown(decode_button(button), pos);
    case 6:
      return Sdl_event::eventmousebuttonup(decode_button(button), pos);
    default:
      return Sdl_event::eventnone();
    }
  })();
  std::pair<unsigned int, unsigned int> pos =
      std::make_pair(sdl_last_mouse_x(), sdl_last_mouse_y());
  sdl_destroy(ren, win);
  return (pos.first + pos.second);
}
