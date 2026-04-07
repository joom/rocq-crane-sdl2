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
  std::shared_ptr<Sdl_event> _x6 =
      sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  std::pair<unsigned int, unsigned int> _x7 = sdl_get_mouse_position();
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
  std::shared_ptr<Sdl_event> _x =
      sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  std::shared_ptr<Sdl_event> _x0 =
      sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  std::shared_ptr<Sdl_event> _x1 =
      sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  std::pair<unsigned int, unsigned int> pos = sdl_get_mouse_position();
  sdl_destroy(ren, win);
  return (pos.first + pos.second);
}
