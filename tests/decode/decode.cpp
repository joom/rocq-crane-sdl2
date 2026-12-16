#include "decode.h"

Sdl_key Decode::test_decode_key(uint64_t code) {
  return SDLDefs::decode_sdl_key(code);
}

Sdl_mouse_button Decode::test_decode_button(uint64_t code) {
  return SDLDefs::decode_sdl_mouse_button(code);
}

Sdl_event Decode::test_decode_event(uint64_t kind, uint64_t keycode,
                                    uint64_t button, uint64_t x, uint64_t y) {
  return SDLDefs::decode_sdl_event(kind, keycode, button, x, y);
}

List<uint64_t> Decode::test_nat_digit_list(uint64_t n) {
  return SDLDefs::nat_digit_list(n);
}

uint64_t Nat::pow(uint64_t n, uint64_t m) {
  if (m == 0) {
    return 1;
  }
  uint64_t m0 = m - 1;
  return n * pow(n, m0);
}

List<uint64_t> SDLDefs::nat_digit_list_aux(uint64_t fuel, uint64_t n) {
  if (fuel == 0) {
    return List<uint64_t>::cons(0, List<uint64_t>::nil());
  }
  uint64_t fuel_ = fuel - 1;
  uint64_t q = n / 10;
  uint64_t d = n % 10;
  if (q < 1) {
    return List<uint64_t>::cons(d, List<uint64_t>::nil());
  }
  return nat_digit_list_aux(fuel_, q)
      .app(List<uint64_t>::cons(d, List<uint64_t>::nil()));
}

List<uint64_t> SDLDefs::nat_digit_list(uint64_t n) {
  return nat_digit_list_aux(n, n);
}

Sdl_key SDLDefs::decode_sdl_key(uint64_t code) {
  if (code == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n = code - 1;
  if (n == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n0 = n - 1;
  if (n0 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n1 = n0 - 1;
  if (n1 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n2 = n1 - 1;
  if (n2 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n3 = n2 - 1;
  if (n3 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n4 = n3 - 1;
  if (n4 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n5 = n4 - 1;
  if (n5 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n6 = n5 - 1;
  if (n6 == 0) {
    return Sdl_key::keybackspace();
  }
  uint64_t n7 = n6 - 1;
  if (n7 == 0) {
    return Sdl_key::keytab();
  }
  uint64_t n8 = n7 - 1;
  if (n8 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n9 = n8 - 1;
  if (n9 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n10 = n9 - 1;
  if (n10 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n11 = n10 - 1;
  if (n11 == 0) {
    return Sdl_key::keyreturn();
  }
  uint64_t n12 = n11 - 1;
  if (n12 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n13 = n12 - 1;
  if (n13 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n14 = n13 - 1;
  if (n14 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n15 = n14 - 1;
  if (n15 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n16 = n15 - 1;
  if (n16 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n17 = n16 - 1;
  if (n17 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n18 = n17 - 1;
  if (n18 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n19 = n18 - 1;
  if (n19 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n20 = n19 - 1;
  if (n20 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n21 = n20 - 1;
  if (n21 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n22 = n21 - 1;
  if (n22 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n23 = n22 - 1;
  if (n23 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n24 = n23 - 1;
  if (n24 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n25 = n24 - 1;
  if (n25 == 0) {
    return Sdl_key::keyescape();
  }
  uint64_t n26 = n25 - 1;
  if (n26 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n27 = n26 - 1;
  if (n27 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n28 = n27 - 1;
  if (n28 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n29 = n28 - 1;
  if (n29 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n30 = n29 - 1;
  if (n30 == 0) {
    return Sdl_key::keyspace();
  }
  uint64_t n31 = n30 - 1;
  if (n31 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n32 = n31 - 1;
  if (n32 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n33 = n32 - 1;
  if (n33 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n34 = n33 - 1;
  if (n34 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n35 = n34 - 1;
  if (n35 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n36 = n35 - 1;
  if (n36 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n37 = n36 - 1;
  if (n37 == 0) {
    return Sdl_key::keyquote();
  }
  uint64_t n38 = n37 - 1;
  if (n38 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n39 = n38 - 1;
  if (n39 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n40 = n39 - 1;
  if (n40 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n41 = n40 - 1;
  if (n41 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n42 = n41 - 1;
  if (n42 == 0) {
    return Sdl_key::keycomma();
  }
  uint64_t n43 = n42 - 1;
  if (n43 == 0) {
    return Sdl_key::keyminus();
  }
  uint64_t n44 = n43 - 1;
  if (n44 == 0) {
    return Sdl_key::keyperiod();
  }
  uint64_t n45 = n44 - 1;
  if (n45 == 0) {
    return Sdl_key::keyslash();
  }
  uint64_t n46 = n45 - 1;
  if (n46 == 0) {
    return Sdl_key::keydigit0();
  }
  uint64_t n47 = n46 - 1;
  if (n47 == 0) {
    return Sdl_key::keydigit1();
  }
  uint64_t n48 = n47 - 1;
  if (n48 == 0) {
    return Sdl_key::keydigit2();
  }
  uint64_t n49 = n48 - 1;
  if (n49 == 0) {
    return Sdl_key::keydigit3();
  }
  uint64_t n50 = n49 - 1;
  if (n50 == 0) {
    return Sdl_key::keydigit4();
  }
  uint64_t n51 = n50 - 1;
  if (n51 == 0) {
    return Sdl_key::keydigit5();
  }
  uint64_t n52 = n51 - 1;
  if (n52 == 0) {
    return Sdl_key::keydigit6();
  }
  uint64_t n53 = n52 - 1;
  if (n53 == 0) {
    return Sdl_key::keydigit7();
  }
  uint64_t n54 = n53 - 1;
  if (n54 == 0) {
    return Sdl_key::keydigit8();
  }
  uint64_t n55 = n54 - 1;
  if (n55 == 0) {
    return Sdl_key::keydigit9();
  }
  uint64_t n56 = n55 - 1;
  if (n56 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n57 = n56 - 1;
  if (n57 == 0) {
    return Sdl_key::keysemicolon();
  }
  uint64_t n58 = n57 - 1;
  if (n58 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n59 = n58 - 1;
  if (n59 == 0) {
    return Sdl_key::keyequals();
  }
  uint64_t n60 = n59 - 1;
  if (n60 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n61 = n60 - 1;
  if (n61 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n62 = n61 - 1;
  if (n62 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n63 = n62 - 1;
  if (n63 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n64 = n63 - 1;
  if (n64 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n65 = n64 - 1;
  if (n65 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n66 = n65 - 1;
  if (n66 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n67 = n66 - 1;
  if (n67 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n68 = n67 - 1;
  if (n68 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n69 = n68 - 1;
  if (n69 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n70 = n69 - 1;
  if (n70 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n71 = n70 - 1;
  if (n71 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n72 = n71 - 1;
  if (n72 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n73 = n72 - 1;
  if (n73 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n74 = n73 - 1;
  if (n74 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n75 = n74 - 1;
  if (n75 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n76 = n75 - 1;
  if (n76 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n77 = n76 - 1;
  if (n77 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n78 = n77 - 1;
  if (n78 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n79 = n78 - 1;
  if (n79 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n80 = n79 - 1;
  if (n80 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n81 = n80 - 1;
  if (n81 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n82 = n81 - 1;
  if (n82 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n83 = n82 - 1;
  if (n83 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n84 = n83 - 1;
  if (n84 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n85 = n84 - 1;
  if (n85 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n86 = n85 - 1;
  if (n86 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n87 = n86 - 1;
  if (n87 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n88 = n87 - 1;
  if (n88 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n89 = n88 - 1;
  if (n89 == 0) {
    return Sdl_key::keyleftbracket();
  }
  uint64_t n90 = n89 - 1;
  if (n90 == 0) {
    return Sdl_key::keybackslash();
  }
  uint64_t n91 = n90 - 1;
  if (n91 == 0) {
    return Sdl_key::keyrightbracket();
  }
  uint64_t n92 = n91 - 1;
  if (n92 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n93 = n92 - 1;
  if (n93 == 0) {
    if (code == sdl_keycode_insert) {
      return Sdl_key::keyinsert();
    }
    if (code == sdl_keycode_delete) {
      return Sdl_key::keydelete();
    }
    if (code == sdl_keycode_home) {
      return Sdl_key::keyhome();
    }
    if (code == sdl_keycode_end) {
      return Sdl_key::keyend();
    }
    if (code == sdl_keycode_pageup) {
      return Sdl_key::keypageup();
    }
    if (code == sdl_keycode_pagedown) {
      return Sdl_key::keypagedown();
    }
    if (code == sdl_keycode_up) {
      return Sdl_key::keyup();
    }
    if (code == sdl_keycode_down) {
      return Sdl_key::keydown();
    }
    if (code == sdl_keycode_left) {
      return Sdl_key::keyleft();
    }
    if (code == sdl_keycode_right) {
      return Sdl_key::keyright();
    }
    if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
      return Sdl_key::keyshift();
    }
    if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
      return Sdl_key::keyctrl();
    }
    if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
      return Sdl_key::keyalt();
    }
    if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
      return Sdl_key::keygui();
    }
    if (code == sdl_keycode_capslock) {
      return Sdl_key::keycapslock();
    }
    if (code == sdl_keycode_numlock) {
      return Sdl_key::keynumlock();
    }
    if (code == sdl_keycode_scrolllock) {
      return Sdl_key::keyscrolllock();
    }
    if (code == sdl_keycode_printscreen) {
      return Sdl_key::keyprintscreen();
    }
    if (code == sdl_keycode_pause) {
      return Sdl_key::keypause();
    }
    if (code == sdl_keycode_menu) {
      return Sdl_key::keymenu();
    }
    if (code == sdl_keycode_f1) {
      return Sdl_key::keyf1();
    }
    if (code == sdl_keycode_f2) {
      return Sdl_key::keyf2();
    }
    if (code == sdl_keycode_f3) {
      return Sdl_key::keyf3();
    }
    if (code == sdl_keycode_f4) {
      return Sdl_key::keyf4();
    }
    if (code == sdl_keycode_f5) {
      return Sdl_key::keyf5();
    }
    if (code == sdl_keycode_f6) {
      return Sdl_key::keyf6();
    }
    if (code == sdl_keycode_f7) {
      return Sdl_key::keyf7();
    }
    if (code == sdl_keycode_f8) {
      return Sdl_key::keyf8();
    }
    if (code == sdl_keycode_f9) {
      return Sdl_key::keyf9();
    }
    if (code == sdl_keycode_f10) {
      return Sdl_key::keyf10();
    }
    if (code == sdl_keycode_f11) {
      return Sdl_key::keyf11();
    }
    return code == sdl_keycode_f12 ? Sdl_key::keyf12()
                                   : Sdl_key::keyother(code);
  }
  uint64_t n94 = n93 - 1;
  if (n94 == 0) {
    return Sdl_key::keybackquote();
  }
  uint64_t n95 = n94 - 1;
  if (n95 == 0) {
    return Sdl_key::keya();
  }
  uint64_t n96 = n95 - 1;
  if (n96 == 0) {
    return Sdl_key::keyb();
  }
  uint64_t n97 = n96 - 1;
  if (n97 == 0) {
    return Sdl_key::keyc();
  }
  uint64_t n98 = n97 - 1;
  if (n98 == 0) {
    return Sdl_key::keyd();
  }
  uint64_t n99 = n98 - 1;
  if (n99 == 0) {
    return Sdl_key::keye();
  }
  uint64_t n100 = n99 - 1;
  if (n100 == 0) {
    return Sdl_key::keyf();
  }
  uint64_t n101 = n100 - 1;
  if (n101 == 0) {
    return Sdl_key::keyg();
  }
  uint64_t n102 = n101 - 1;
  if (n102 == 0) {
    return Sdl_key::keyh();
  }
  uint64_t n103 = n102 - 1;
  if (n103 == 0) {
    return Sdl_key::keyi();
  }
  uint64_t n104 = n103 - 1;
  if (n104 == 0) {
    return Sdl_key::keyj();
  }
  uint64_t n105 = n104 - 1;
  if (n105 == 0) {
    return Sdl_key::keyk();
  }
  uint64_t n106 = n105 - 1;
  if (n106 == 0) {
    return Sdl_key::keyl();
  }
  uint64_t n107 = n106 - 1;
  if (n107 == 0) {
    return Sdl_key::keym();
  }
  uint64_t n108 = n107 - 1;
  if (n108 == 0) {
    return Sdl_key::keyn();
  }
  uint64_t n109 = n108 - 1;
  if (n109 == 0) {
    return Sdl_key::keyo();
  }
  uint64_t n110 = n109 - 1;
  if (n110 == 0) {
    return Sdl_key::keyp();
  }
  uint64_t n111 = n110 - 1;
  if (n111 == 0) {
    return Sdl_key::keyq();
  }
  uint64_t n112 = n111 - 1;
  if (n112 == 0) {
    return Sdl_key::keyr();
  }
  uint64_t n113 = n112 - 1;
  if (n113 == 0) {
    return Sdl_key::keys();
  }
  uint64_t n114 = n113 - 1;
  if (n114 == 0) {
    return Sdl_key::keyt();
  }
  uint64_t n115 = n114 - 1;
  if (n115 == 0) {
    return Sdl_key::keyu();
  }
  uint64_t n116 = n115 - 1;
  if (n116 == 0) {
    return Sdl_key::keyv();
  }
  uint64_t n117 = n116 - 1;
  if (n117 == 0) {
    return Sdl_key::keyw();
  }
  uint64_t n118 = n117 - 1;
  if (n118 == 0) {
    return Sdl_key::keyx();
  }
  uint64_t n119 = n118 - 1;
  if (n119 == 0) {
    return Sdl_key::keyy();
  }
  uint64_t n120 = n119 - 1;
  if (n120 == 0) {
    return Sdl_key::keyz();
  }
  if (code == sdl_keycode_insert) {
    return Sdl_key::keyinsert();
  }
  if (code == sdl_keycode_delete) {
    return Sdl_key::keydelete();
  }
  if (code == sdl_keycode_home) {
    return Sdl_key::keyhome();
  }
  if (code == sdl_keycode_end) {
    return Sdl_key::keyend();
  }
  if (code == sdl_keycode_pageup) {
    return Sdl_key::keypageup();
  }
  if (code == sdl_keycode_pagedown) {
    return Sdl_key::keypagedown();
  }
  if (code == sdl_keycode_up) {
    return Sdl_key::keyup();
  }
  if (code == sdl_keycode_down) {
    return Sdl_key::keydown();
  }
  if (code == sdl_keycode_left) {
    return Sdl_key::keyleft();
  }
  if (code == sdl_keycode_right) {
    return Sdl_key::keyright();
  }
  if (code == sdl_keycode_lshift || code == sdl_keycode_rshift) {
    return Sdl_key::keyshift();
  }
  if (code == sdl_keycode_lctrl || code == sdl_keycode_rctrl) {
    return Sdl_key::keyctrl();
  }
  if (code == sdl_keycode_lalt || code == sdl_keycode_ralt) {
    return Sdl_key::keyalt();
  }
  if (code == sdl_keycode_lgui || code == sdl_keycode_rgui) {
    return Sdl_key::keygui();
  }
  if (code == sdl_keycode_capslock) {
    return Sdl_key::keycapslock();
  }
  if (code == sdl_keycode_numlock) {
    return Sdl_key::keynumlock();
  }
  if (code == sdl_keycode_scrolllock) {
    return Sdl_key::keyscrolllock();
  }
  if (code == sdl_keycode_printscreen) {
    return Sdl_key::keyprintscreen();
  }
  if (code == sdl_keycode_pause) {
    return Sdl_key::keypause();
  }
  if (code == sdl_keycode_menu) {
    return Sdl_key::keymenu();
  }
  if (code == sdl_keycode_f1) {
    return Sdl_key::keyf1();
  }
  if (code == sdl_keycode_f2) {
    return Sdl_key::keyf2();
  }
  if (code == sdl_keycode_f3) {
    return Sdl_key::keyf3();
  }
  if (code == sdl_keycode_f4) {
    return Sdl_key::keyf4();
  }
  if (code == sdl_keycode_f5) {
    return Sdl_key::keyf5();
  }
  if (code == sdl_keycode_f6) {
    return Sdl_key::keyf6();
  }
  if (code == sdl_keycode_f7) {
    return Sdl_key::keyf7();
  }
  if (code == sdl_keycode_f8) {
    return Sdl_key::keyf8();
  }
  if (code == sdl_keycode_f9) {
    return Sdl_key::keyf9();
  }
  if (code == sdl_keycode_f10) {
    return Sdl_key::keyf10();
  }
  if (code == sdl_keycode_f11) {
    return Sdl_key::keyf11();
  }
  return code == sdl_keycode_f12 ? Sdl_key::keyf12() : Sdl_key::keyother(code);
}

Sdl_mouse_button SDLDefs::decode_sdl_mouse_button(uint64_t code) {
  if (code == 0) {
    return Sdl_mouse_button::mouseother(code);
  }
  uint64_t n = code - 1;
  if (n == 0) {
    return Sdl_mouse_button::mouseleft();
  }
  uint64_t n0 = n - 1;
  if (n0 == 0) {
    return Sdl_mouse_button::mousemiddle();
  }
  uint64_t n1 = n0 - 1;
  if (n1 == 0) {
    return Sdl_mouse_button::mouseright();
  }
  uint64_t n2 = n1 - 1;
  if (n2 == 0) {
    return Sdl_mouse_button::mousex1();
  }
  uint64_t n3 = n2 - 1;
  return n3 == 0 ? Sdl_mouse_button::mousex2()
                 : Sdl_mouse_button::mouseother(code);
}

Sdl_event SDLDefs::decode_sdl_event(uint64_t kind, uint64_t keycode,
                                    uint64_t button, uint64_t x, uint64_t y) {
  std::pair<uint64_t, uint64_t> pos = std::make_pair(x, y);
  if (kind == 0) {
    return Sdl_event::eventnone();
  }
  uint64_t n = kind - 1;
  if (n == 0) {
    return Sdl_event::eventquit();
  }
  uint64_t n0 = n - 1;
  if (n0 == 0) {
    return Sdl_event::eventkeydown(decode_sdl_key(keycode));
  }
  uint64_t n1 = n0 - 1;
  if (n1 == 0) {
    return Sdl_event::eventkeyup(decode_sdl_key(keycode));
  }
  uint64_t n2 = n1 - 1;
  if (n2 == 0) {
    return Sdl_event::eventmousemotion(pos);
  }
  uint64_t n3 = n2 - 1;
  if (n3 == 0) {
    return Sdl_event::eventmousebuttondown(decode_sdl_mouse_button(button),
                                           pos);
  }
  uint64_t n4 = n3 - 1;
  return n4 == 0 ? Sdl_event::eventmousebuttonup(
                       decode_sdl_mouse_button(button), pos)
                 : Sdl_event::eventnone();
}
