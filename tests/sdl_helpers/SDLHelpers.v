(** Test: SDL helper integration test.

    Extracts small ITree programs that exercise SDL operations
    (window creation, drawing, timing, input, textures, audio, etc.)
    so the generated C++ can be linked against SDL2 and tested end-to-end. *)

From Corelib Require Import PrimString.
From Crane Require Extraction.
From Crane Require Import Mapping.Std Mapping.NatIntStd Monads.ITree.
From CraneSDL2 Require Import SDL.

Module SDLHelpers.

(** Fixture asset names expected to be present in the test run directory. *)
Definition fixture_texture : PrimString.string := "fixture.bmp".
Definition fixture_sound : PrimString.string := "fixture.wav".

(** Test: init and teardown. *)
Definition test_init_destroy : itree sdlE nat :=
  win <- sdl_create_window "init-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  sdl_destroy ren win ;;
  Ret 0.

(** Test: drawing primitives. *)
Definition test_drawing : itree sdlE nat :=
  win <- sdl_create_window "draw-test" 200 200 ;;
  ren <- sdl_create_renderer win ;;
  sdl_set_draw_color ren 255 255 255 ;;
  sdl_clear ren ;;
  (* Red rectangle *)
  sdl_set_draw_color ren 255 0 0 ;;
  sdl_fill_rect ren 0 0 100 100 ;;
  (* Green rectangle *)
  sdl_set_draw_color ren 0 255 0 ;;
  sdl_fill_rect ren 100 0 100 100 ;;
  (* Blue rectangle *)
  sdl_set_draw_color ren 0 0 255 ;;
  sdl_fill_rect ren 0 100 100 100 ;;
  (* Yellow rectangle *)
  sdl_set_draw_color ren 255 255 0 ;;
  sdl_fill_rect ren 100 100 100 100 ;;
  (* Draw individual points *)
  sdl_set_draw_color ren 128 128 128 ;;
  sdl_draw_point ren 50 50 ;;
  sdl_draw_point ren 150 150 ;;
  sdl_present ren ;;
  sdl_destroy ren win ;;
  Ret 0.

(** Test: timing operations. *)
Definition test_timing : itree sdlE nat :=
  win <- sdl_create_window "timing-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  t1 <- sdl_get_ticks ;;
  sdl_delay 50 ;;
  t2 <- sdl_get_ticks ;;
  sdl_destroy ren win ;;
  Ret (t2 - t1).

(** Test: texture loading (missing file returns null without crash). *)
Definition test_load_texture : itree sdlE nat :=
  win <- sdl_create_window "tex-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  _ <- sdl_load_texture ren "nonexistent_file.png" ;;
  sdl_destroy ren win ;;
  Ret 0.

(** Test: sound with empty path is a no-op. *)
Definition test_play_sound_empty : itree sdlE nat :=
  win <- sdl_create_window "snd-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  sdl_play_sound "" ;;
  sdl_destroy ren win ;;
  Ret 0.

(** Test: positive texture load and rotated render path. *)
Definition test_render_texture_rotated_fixture : itree sdlE nat :=
  win <- sdl_create_window "rot-tex-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  tex <- sdl_load_texture ren fixture_texture ;;
  sdl_render_texture_rotated ren tex 50 50 16 16 45 true ;;
  sdl_present ren ;;
  sdl_destroy ren win ;;
  Ret 0.

(** Test: positive audio path with a fixture sound. *)
Definition test_play_sound_fixture : itree sdlE nat :=
  win <- sdl_create_window "snd-fixture-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  sdl_play_sound fixture_sound ;;
  sdl_delay 10 ;;
  sdl_destroy ren win ;;
  Ret 0.

(** Test: extracted input path for a key event. *)
Definition test_poll_event_key_a : itree sdlE nat :=
  win <- sdl_create_window "poll-key-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  ev <- sdl_poll_event ;;
  sdl_destroy ren win ;;
  Ret (
    match ev with
    | EventKeyDown KeyA => 1
    | _ => 0
    end).

(** Test: extracted input path for mouse position. *)
Definition test_get_mouse_position_now : itree sdlE nat :=
  win <- sdl_create_window "mouse-pos-test" 100 100 ;;
  ren <- sdl_create_renderer win ;;
  pos <- sdl_get_mouse_position ;;
  sdl_destroy ren win ;;
  let '(x, y) := pos in
  Ret (x + 1000 * y + 1).

End SDLHelpers.

Crane Extraction "sdl_helpers_test" SDLHelpers.
