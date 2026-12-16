#include "sdl_helpers_test.h"

uint64_t SDLHelpers::test_init_destroy() {
  sdl_window win =
      sdl_create_window(std::string("init-test"), UINT64_C(100), UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_destroy(ren, win);
  return 0;
}

uint64_t SDLHelpers::test_drawing() {
  sdl_window win =
      sdl_create_window(std::string("draw-test"), UINT64_C(200), UINT64_C(200));
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_set_draw_color(ren, UINT64_C(255), UINT64_C(255), UINT64_C(255));
  sdl_clear(ren);
  sdl_set_draw_color(ren, UINT64_C(255), UINT64_C(0), UINT64_C(0));
  sdl_fill_rect(ren, UINT64_C(0), UINT64_C(0), UINT64_C(100), UINT64_C(100));
  sdl_set_draw_color(ren, UINT64_C(0), UINT64_C(255), UINT64_C(0));
  sdl_fill_rect(ren, UINT64_C(100), UINT64_C(0), UINT64_C(100), UINT64_C(100));
  sdl_set_draw_color(ren, UINT64_C(0), UINT64_C(0), UINT64_C(255));
  sdl_fill_rect(ren, UINT64_C(0), UINT64_C(100), UINT64_C(100), UINT64_C(100));
  sdl_set_draw_color(ren, UINT64_C(255), UINT64_C(255), UINT64_C(0));
  sdl_fill_rect(ren, UINT64_C(100), UINT64_C(100), UINT64_C(100),
                UINT64_C(100));
  sdl_set_draw_color(ren, UINT64_C(128), UINT64_C(128), UINT64_C(128));
  sdl_draw_point(ren, UINT64_C(50), UINT64_C(50));
  sdl_draw_point(ren, UINT64_C(150), UINT64_C(150));
  sdl_present(ren);
  sdl_destroy(ren, win);
  return 0;
}

uint64_t SDLHelpers::test_timing() {
  sdl_window win = sdl_create_window(std::string("timing-test"), UINT64_C(100),
                                     UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  uint64_t t1 = sdl_get_ticks();
  sdl_delay(UINT64_C(50));
  uint64_t t2 = sdl_get_ticks();
  sdl_destroy(ren, win);
  return crane::saturating_sub(t2, t1);
}

uint64_t SDLHelpers::test_load_texture() {
  sdl_window win =
      sdl_create_window(std::string("tex-test"), UINT64_C(100), UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_texture _x = sdl_load_texture(ren, std::string("nonexistent_file.png"));
  sdl_destroy(ren, win);
  return 0;
}

uint64_t SDLHelpers::test_play_sound_empty() {
  sdl_window win =
      sdl_create_window(std::string("snd-test"), UINT64_C(100), UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_play_sound(std::string_view(""));
  sdl_destroy(ren, win);
  return 0;
}

uint64_t SDLHelpers::test_render_texture_rotated_fixture() {
  sdl_window win = sdl_create_window(std::string("rot-tex-test"), UINT64_C(100),
                                     UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_texture tex = sdl_load_texture(ren, fixture_texture);
  sdl_render_texture_rotated(ren, tex, UINT64_C(50), UINT64_C(50), UINT64_C(16),
                             UINT64_C(16), UINT64_C(45), true);
  sdl_present(ren);
  sdl_destroy(ren, win);
  return 0;
}

uint64_t SDLHelpers::test_play_sound_fixture() {
  sdl_window win = sdl_create_window(std::string("snd-fixture-test"),
                                     UINT64_C(100), UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  sdl_play_sound(std::string_view{fixture_sound});
  sdl_delay(UINT64_C(10));
  sdl_destroy(ren, win);
  return 0;
}

uint64_t SDLHelpers::test_poll_event_key_a() {
  sdl_window win = sdl_create_window(std::string("poll-key-test"),
                                     UINT64_C(100), UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  Sdl_event ev = sdl_poll_event<Sdl_key, Sdl_mouse_button, Sdl_event>();
  sdl_destroy(ren, win);
  return [&]() {
    if (std::holds_alternative<Sdl_event::EventKeyDown>(ev.v())) {
      const auto &[s] = std::get<Sdl_event::EventKeyDown>(ev.v());
      if (std::holds_alternative<Sdl_key::KeyA>(s.v())) {
        return UINT64_C(1);
      } else {
        return UINT64_C(0);
      }
    } else {
      return UINT64_C(0);
    }
  }();
}

uint64_t SDLHelpers::test_get_mouse_position_now() {
  sdl_window win = sdl_create_window(std::string("mouse-pos-test"),
                                     UINT64_C(100), UINT64_C(100));
  sdl_renderer ren = sdl_create_renderer(win);
  std::pair<uint64_t, uint64_t> pos = sdl_get_mouse_position();
  sdl_destroy(ren, win);
  const auto &[x, y] = pos;
  return x + 1000 * y + 1;
}
