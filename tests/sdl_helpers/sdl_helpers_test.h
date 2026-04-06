#ifndef INCLUDED_SDL_HELPERS_TEST
#define INCLUDED_SDL_HELPERS_TEST

#include "../decode/decode.h"

#include <memory>
#include <sdl_helpers.h>
#include <string>
#include <utility>

using namespace std::string_literals;

struct SDLHelpers {
  /// Legacy aggregate smoke test kept for ad hoc debugging.
  static unsigned int test_all();
  /// A simpler test that only does init and teardown.
  static unsigned int test_init_destroy();
  /// Test that exercises multiple draw colors and rects.
  static unsigned int test_drawing();
  /// Test timing operations.
  static unsigned int test_timing();
  /// Test texture loading with a missing file.
  static unsigned int test_load_texture();
  /// Test fixture texture load and rotated rendering.
  static unsigned int test_render_texture_rotated_fixture();
  /// Test sound playback with an empty path.
  static unsigned int test_play_sound_empty();
  /// Test fixture sound playback.
  static unsigned int test_play_sound_fixture();
  /// Legacy extracted event smoke test kept for ad hoc debugging.
  static unsigned int test_events();
  /// Test extracted key event polling.
  static unsigned int test_poll_event_key_a();
  /// Test extracted mouse position read.
  static unsigned int test_get_mouse_position_now();
};

#endif // INCLUDED_SDL_HELPERS_TEST
