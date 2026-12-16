// Test: SDL helper integration tests.
//
// Part 1: Tests extracted ITree programs (window, drawing, timing, textures,
//          audio) compiled from Rocq via Crane.
// Part 2: Tests the C helper functions directly (event polling, mouse
//          position, etc.) without going through Crane extraction.

#include <sdl_helpers_test.h>
#include <sdl_helpers.h>

#include <iostream>

// ============================================================================
//                     STANDARD BDE ASSERT TEST FUNCTION
// ============================================================================

namespace {

int testStatus = 0;

void aSsErT(bool condition, const char *message, int line) {
  if (condition) {
    std::cout << "Error " __FILE__ "(" << line << "): " << message
              << "    (failed)" << std::endl;
    if (0 <= testStatus && testStatus <= 100) {
      ++testStatus;
    }
  }
}

} // namespace

#define ASSERT(X) aSsErT(!(X), #X, __LINE__);

namespace {

constexpr const char *kFixtureTexture = "fixture.bmp";
constexpr const char *kFixtureSound = "fixture.wav";

void push_event(const SDL_Event &event) {
  SDL_Event copy = event;
  ASSERT(SDL_PushEvent(&copy) == 1);
}

void drain_events() {
  while (sdl_poll_event_kind() != 0u) {
  }
}

unsigned int poll_until_kind(unsigned int expected_kind) {
  for (int i = 0; i < 32; ++i) {
    const unsigned int kind = sdl_poll_event_kind();
    if (kind == expected_kind) {
      return kind;
    }
    if (kind == 0u) {
      SDL_Delay(1);
    }
  }
  return 0u;
}

}

// ============================================================================
//               PART 1: EXTRACTED ITREE PROGRAMS
// ============================================================================

void test_init_destroy() {
  std::cout << "  init and destroy ... ";
  auto result = SDLHelpers::test_init_destroy();
  ASSERT(result == 0);
  std::cout << "PASSED" << std::endl;
}

void test_drawing() {
  std::cout << "  drawing primitives ... ";
  auto result = SDLHelpers::test_drawing();
  ASSERT(result == 0);
  std::cout << "PASSED" << std::endl;
}

void test_timing() {
  std::cout << "  timing (delay ~50ms) ... ";
  auto elapsed = SDLHelpers::test_timing();
  // SDL_Delay(50) should produce at least 30ms and at most 200ms elapsed
  ASSERT(elapsed >= 30);
  ASSERT(elapsed <= 200);
  std::cout << "PASSED (elapsed=" << elapsed << "ms)" << std::endl;
}

void test_load_texture() {
  std::cout << "  load_texture (missing file) ... ";
  auto result = SDLHelpers::test_load_texture();
  ASSERT(result == 0);
  std::cout << "PASSED" << std::endl;
}

void test_render_texture_rotated_fixture() {
  std::cout << "  render_texture_rotated (fixture) ... ";
  auto result = SDLHelpers::test_render_texture_rotated_fixture();
  ASSERT(result == 0);
  std::cout << "PASSED" << std::endl;
}

void test_play_sound_empty() {
  std::cout << "  play_sound (empty path = no-op) ... ";
  auto result = SDLHelpers::test_play_sound_empty();
  ASSERT(result == 0);
  std::cout << "PASSED" << std::endl;
}

void test_play_sound_fixture() {
  std::cout << "  play_sound (fixture) ... ";
  auto result = SDLHelpers::test_play_sound_fixture();
  ASSERT(result == 0);
  std::cout << "PASSED" << std::endl;
}

void test_extracted_poll_event_key_a() {
  std::cout << "  extracted poll_event (KeyA) ... ";

  // The extracted function creates its own window, so prime SDL here
  // only to seed the event queue before that call runs.
  ASSERT(SDL_Init(SDL_INIT_VIDEO) == 0);
  drain_events();

  SDL_Event ev{};
  ev.type = SDL_KEYDOWN;
  ev.key.keysym.sym = SDLK_a;
  push_event(ev);

  auto result = SDLHelpers::test_poll_event_key_a();
  ASSERT(result == 1u);

  std::cout << "PASSED" << std::endl;
}

void test_extracted_get_mouse_position_now() {
  std::cout << "  extracted get_mouse_position ... ";
  auto result = SDLHelpers::test_get_mouse_position_now();
  ASSERT(result >= 1u);
  std::cout << "PASSED" << std::endl;
}

// ============================================================================
//               PART 2: C HELPER FUNCTIONS (DIRECT CALLS)
// ============================================================================

void test_c_window_lifecycle() {
  std::cout << "  C: window create/destroy ... ";

  sdl_window win = sdl_create_window("c-test", 100, 100);
  ASSERT(win != nullptr);

  sdl_renderer ren = sdl_create_renderer(win);
  ASSERT(ren != nullptr);

  sdl_destroy(ren, win);

  std::cout << "PASSED" << std::endl;
}

void test_c_drawing() {
  std::cout << "  C: drawing primitives ... ";

  sdl_window win = sdl_create_window("c-draw", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  sdl_set_draw_color(ren, 0, 0, 0);
  sdl_clear(ren);
  sdl_set_draw_color(ren, 255, 128, 64);
  sdl_fill_rect(ren, 5, 5, 20, 20);
  sdl_draw_point(ren, 50, 50);
  sdl_present(ren);

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

// Fills are submitted in batches; what is drawn must be as if each were
// submitted where it is written.
void test_c_fill_batching() {
  std::cout << "  C: batched fills keep drawing order ... ";

  SDL_Surface *surface =
      SDL_CreateRGBSurfaceWithFormat(0, 8, 8, 32, SDL_PIXELFORMAT_ARGB8888);
  sdl_renderer ren = SDL_CreateSoftwareRenderer(surface);
  ASSERT(ren != nullptr);
  auto pixel = [&](int x, int y) {
    auto *row = static_cast<Uint8 *>(surface->pixels) + y * surface->pitch;
    return reinterpret_cast<Uint32 *>(row)[x] & 0xffffffu;
  };

  sdl_set_draw_color(ren, 0, 0, 0);
  sdl_clear(ren);
  sdl_set_draw_color(ren, 255, 0, 0);
  sdl_fill_rect(ren, 0, 0, 4, 4);
  sdl_set_draw_color(ren, 255, 0, 0); // the same colour again
  sdl_fill_rect(ren, 4, 0, 4, 4);
  sdl_set_draw_color(ren, 0, 255, 0); // drawn over the first
  sdl_fill_rect(ren, 2, 0, 2, 4);
  sdl_draw_point(ren, 5, 0);          // over the second
  sdl_set_draw_color(ren, 0, 0, 255); // over the point
  sdl_fill_rect(ren, 5, 0, 1, 1);
  sdl_present(ren);

  ASSERT(pixel(0, 0) == 0xff0000u);
  ASSERT(pixel(2, 0) == 0x00ff00u);
  ASSERT(pixel(4, 0) == 0xff0000u);
  ASSERT(pixel(5, 0) == 0x0000ffu);
  ASSERT(pixel(0, 5) == 0x000000u);

  // A clear covers the fills before it.
  sdl_fill_rect(ren, 0, 0, 8, 8);
  sdl_set_draw_color(ren, 1, 2, 3);
  sdl_fill_rect(ren, 0, 0, 8, 8);
  sdl_clear(ren);
  sdl_fill_rect(ren, 7, 7, 1, 1);
  sdl_flush();
  SDL_RenderFlush(ren);
  ASSERT(pixel(0, 0) == 0x010203u);

  sdl_detail::batch().forget(ren);
  SDL_DestroyRenderer(ren);
  SDL_FreeSurface(surface);
  std::cout << "PASSED" << std::endl;
}

void test_c_event_polling() {
  std::cout << "  C: event polling and cached state ... ";

  sdl_window win = sdl_create_window("c-evt", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  drain_events();

  SDL_Event ev{};

  ev.type = SDL_KEYDOWN;
  ev.key.keysym.sym = SDLK_a;
  push_event(ev);
  ASSERT(poll_until_kind(2u) == 2u);
  ASSERT(sdl_last_key_code() == static_cast<unsigned int>(SDLK_a));

  ev = SDL_Event{};
  ev.type = SDL_KEYUP;
  ev.key.keysym.sym = SDLK_ESCAPE;
  push_event(ev);
  ASSERT(poll_until_kind(3u) == 3u);
  ASSERT(sdl_last_key_code() == static_cast<unsigned int>(SDLK_ESCAPE));

  ev = SDL_Event{};
  ev.type = SDL_MOUSEMOTION;
  ev.motion.x = -5;
  ev.motion.y = 17;
  push_event(ev);
  ASSERT(poll_until_kind(4u) == 4u);
  (void)sdl_last_mouse_x();
  (void)sdl_last_mouse_y();

  ev = SDL_Event{};
  ev.type = SDL_MOUSEBUTTONDOWN;
  ev.button.button = SDL_BUTTON_RIGHT;
  ev.button.x = 12;
  ev.button.y = 34;
  push_event(ev);
  ASSERT(poll_until_kind(5u) == 5u);
  ASSERT(sdl_last_mouse_button() == static_cast<unsigned int>(SDL_BUTTON_RIGHT));
  (void)sdl_last_mouse_x();
  (void)sdl_last_mouse_y();

  ev = SDL_Event{};
  ev.type = SDL_MOUSEBUTTONUP;
  ev.button.button = SDL_BUTTON_X1;
  ev.button.x = 90;
  ev.button.y = 45;
  push_event(ev);
  ASSERT(poll_until_kind(6u) == 6u);
  ASSERT(sdl_last_mouse_button() == static_cast<unsigned int>(SDL_BUTTON_X1));
  (void)sdl_last_mouse_x();
  (void)sdl_last_mouse_y();

  ev = SDL_Event{};
  ev.type = SDL_QUIT;
  push_event(ev);
  ASSERT(poll_until_kind(1u) == 1u);

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_mouse_position() {
  std::cout << "  C: mouse position ... ";

  sdl_window win = sdl_create_window("c-mouse", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  unsigned int mx = sdl_last_mouse_x();
  unsigned int my = sdl_last_mouse_y();
  // Just verify the calls don't crash; values can be anything
  (void)mx; (void)my;

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_timing() {
  std::cout << "  C: timing ... ";

  sdl_window win = sdl_create_window("c-time", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  unsigned int t1 = sdl_get_ticks();
  sdl_delay(10);
  unsigned int t2 = sdl_get_ticks();
  ASSERT(t2 >= t1);

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_texture_missing() {
  std::cout << "  C: load_texture (missing file = nullptr) ... ";

  sdl_window win = sdl_create_window("c-tex", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  sdl_texture tex = sdl_load_texture(ren, "nonexistent_file.png");
  ASSERT(tex == nullptr);

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_texture_fixture_and_rotation() {
  std::cout << "  C: load_texture + render_texture_rotated ... ";

  sdl_window win = sdl_create_window("c-tex-ok", 100, 100);
  ASSERT(win != nullptr);
  sdl_renderer ren = sdl_create_renderer(win);
  ASSERT(ren != nullptr);

  sdl_texture tex = sdl_load_texture(ren, kFixtureTexture);
  ASSERT(tex != nullptr);

  sdl_render_texture_rotated(ren, tex, 50, 50, 16, 16, 90, false);
  sdl_present(ren);
  SDL_DestroyTexture(tex);

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_sound_empty() {
  std::cout << "  C: play_sound (empty path = no-op) ... ";

  sdl_window win = sdl_create_window("c-snd", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  sdl_play_sound("");

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_sound_fixture() {
  std::cout << "  C: play_sound (fixture) ... ";

  sdl_window win = sdl_create_window("c-snd-ok", 100, 100);
  ASSERT(win != nullptr);
  sdl_renderer ren = sdl_create_renderer(win);
  ASSERT(ren != nullptr);

  sdl_play_sound(kFixtureSound);
  sdl_delay(10);

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_repeated_init() {
  std::cout << "  C: repeated init/destroy cycles ... ";

  for (int i = 0; i < 3; ++i) {
    sdl_window win = sdl_create_window("c-repeat", 50, 50);
    ASSERT(win != nullptr);
    sdl_renderer ren = sdl_create_renderer(win);
    ASSERT(ren != nullptr);
    sdl_destroy(ren, win);
  }

  std::cout << "PASSED" << std::endl;
}

void test_c_poll_event_template_keydown() {
  std::cout << "  C: sdl_poll_event<> key-down decoding ... ";

  sdl_window win = sdl_create_window("c-tpl-key", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);
  drain_events();

  SDL_Event ev{};
  ev.type = SDL_KEYDOWN;
  ev.key.keysym.sym = SDLK_ESCAPE;
  push_event(ev);

  auto result = sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  ASSERT(std::holds_alternative<Sdl_event::EventKeyDown>(result.v()));
  auto &kd = std::get<Sdl_event::EventKeyDown>(result.v());
  ASSERT(std::holds_alternative<Sdl_key::KeyEscape>(kd.a0.v()));

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_poll_event_template_keyup() {
  std::cout << "  C: sdl_poll_event<> key-up decoding ... ";

  sdl_window win = sdl_create_window("c-tpl-keyup", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);
  drain_events();

  SDL_Event ev{};
  ev.type = SDL_KEYUP;
  ev.key.keysym.sym = SDLK_z;
  push_event(ev);

  auto result = sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  ASSERT(std::holds_alternative<Sdl_event::EventKeyUp>(result.v()));
  auto &ku = std::get<Sdl_event::EventKeyUp>(result.v());
  ASSERT(std::holds_alternative<Sdl_key::KeyZ>(ku.a0.v()));

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_poll_event_template_mouse_button() {
  std::cout << "  C: sdl_poll_event<> mouse-button decoding ... ";

  sdl_window win = sdl_create_window("c-tpl-mbtn", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);
  drain_events();

  SDL_Event ev{};
  ev.type = SDL_MOUSEBUTTONDOWN;
  ev.button.button = SDL_BUTTON_MIDDLE;
  ev.button.x = 42;
  ev.button.y = 99;
  push_event(ev);

  auto result = sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  ASSERT(std::holds_alternative<Sdl_event::EventMouseButtonDown>(result.v()));
  auto &mbd = std::get<Sdl_event::EventMouseButtonDown>(result.v());
  ASSERT(std::holds_alternative<Sdl_mouse_button::MouseMiddle>(mbd.a0.v()));

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_poll_event_template_quit() {
  std::cout << "  C: sdl_poll_event<> quit decoding ... ";

  sdl_window win = sdl_create_window("c-tpl-quit", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);
  drain_events();

  SDL_Event ev{};
  ev.type = SDL_QUIT;
  push_event(ev);

  auto result = sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  ASSERT(std::holds_alternative<Sdl_event::EventQuit>(result.v()));

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_poll_event_template_none() {
  std::cout << "  C: sdl_poll_event<> no event = EventNone ... ";

  sdl_window win = sdl_create_window("c-tpl-none", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);
  drain_events();

  auto result = sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  ASSERT(std::holds_alternative<Sdl_event::EventNone>(result.v()));

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

void test_c_get_mouse_position() {
  std::cout << "  C: sdl_get_mouse_position() ... ";

  sdl_window win = sdl_create_window("c-mpos", 100, 100);
  sdl_renderer ren = sdl_create_renderer(win);

  auto pos = sdl_get_mouse_position();
  // Just verify the call returns a valid pair (values can be anything)
  (void)pos.first;
  (void)pos.second;

  sdl_destroy(ren, win);
  std::cout << "PASSED" << std::endl;
}

// ============================================================================
//                                  MAIN
// ============================================================================

int main() {
  std::cout << "Testing extracted ITree programs:" << std::endl;

  test_init_destroy();
  test_drawing();
  test_timing();
  test_load_texture();
  test_render_texture_rotated_fixture();
  test_play_sound_empty();
  test_play_sound_fixture();
  test_extracted_poll_event_key_a();
  test_extracted_get_mouse_position_now();

  std::cout << "\nTesting C helper functions directly:" << std::endl;

  test_c_window_lifecycle();
  test_c_drawing();
  test_c_fill_batching();
  test_c_event_polling();
  test_c_mouse_position();
  test_c_timing();
  test_c_texture_missing();
  test_c_texture_fixture_and_rotation();
  test_c_sound_empty();
  test_c_sound_fixture();
  test_c_repeated_init();

  std::cout << "\nTesting sdl_poll_event<> template and sdl_get_mouse_position():"
            << std::endl;

  test_c_poll_event_template_keydown();
  test_c_poll_event_template_keyup();
  test_c_poll_event_template_mouse_button();
  test_c_poll_event_template_quit();
  test_c_poll_event_template_none();
  test_c_get_mouse_position();

  if (testStatus == 0) {
    std::cout << "\nAll SDL helper tests passed!" << std::endl;
  } else {
    std::cout << "\n" << testStatus << " assertion(s) failed!" << std::endl;
  }
  return testStatus;
}
