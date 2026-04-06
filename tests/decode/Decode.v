(** Test: Pure SDL decoding functions.

    Extracts [decode_sdl_key], [decode_sdl_mouse_button],
    [decode_sdl_event], and [nat_digit_list] so the generated C++ can
    be tested against expected values. *)

From Crane Require Extraction.
From Crane Require Import Mapping.Std Mapping.NatIntStd.
From CraneSDL2 Require Import SDLDefs.

Module Decode.

(** Re-export the pure decoders so they appear in the extracted module. *)
Definition test_decode_key := decode_sdl_key.
Definition test_decode_button := decode_sdl_mouse_button.
Definition test_decode_event := decode_sdl_event.
Definition test_nat_digit_list := nat_digit_list.

(** Expose key-code constants so the C++ test can use them. *)
Definition mask := sdl_scancode_mask.
Definition kc_up := sdl_keycode_up.
Definition kc_down := sdl_keycode_down.
Definition kc_left := sdl_keycode_left.
Definition kc_right := sdl_keycode_right.
Definition kc_insert := sdl_keycode_insert.
Definition kc_delete := sdl_keycode_delete.
Definition kc_home := sdl_keycode_home.
Definition kc_end := sdl_keycode_end.
Definition kc_pageup := sdl_keycode_pageup.
Definition kc_pagedown := sdl_keycode_pagedown.
Definition kc_f1 := sdl_keycode_f1.
Definition kc_f12 := sdl_keycode_f12.
Definition kc_capslock := sdl_keycode_capslock.
Definition kc_numlock := sdl_keycode_numlock.
Definition kc_scrolllock := sdl_keycode_scrolllock.
Definition kc_printscreen := sdl_keycode_printscreen.
Definition kc_pause := sdl_keycode_pause.
Definition kc_menu := sdl_keycode_menu.
Definition kc_lshift := sdl_keycode_lshift.
Definition kc_rshift := sdl_keycode_rshift.
Definition kc_lctrl := sdl_keycode_lctrl.
Definition kc_rctrl := sdl_keycode_rctrl.
Definition kc_lalt := sdl_keycode_lalt.
Definition kc_ralt := sdl_keycode_ralt.
Definition kc_lgui := sdl_keycode_lgui.
Definition kc_rgui := sdl_keycode_rgui.

End Decode.

Crane Extraction "decode" Decode.
