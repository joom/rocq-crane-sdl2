// Test: Pure SDL decoding functions extracted from Rocq.
//
// Verifies that decode_sdl_key, decode_sdl_mouse_button, decode_sdl_event,
// and nat_digit_list produce correct results when compiled to C++.

#include <decode.h>

#include <iostream>
#include <memory>
#include <string>
#include <vector>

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

// Helper: check variant type through .v() accessor
template <typename Expected>
bool is_key(const std::shared_ptr<Sdl_key> &k) {
  return std::holds_alternative<Expected>(k->v());
}

template <typename Expected>
bool is_button(const std::shared_ptr<Sdl_mouse_button> &b) {
  return std::holds_alternative<Expected>(b->v());
}

template <typename Expected>
bool is_event(const std::shared_ptr<Sdl_event> &e) {
  return std::holds_alternative<Expected>(e->v());
}

// ============================================================================
//                              TEST FUNCTIONS
// ============================================================================

void test_decode_key_ascii() {
  std::cout << "  decode_sdl_key: ASCII codes ... ";

  // Letters a-z (97-122)
  ASSERT(is_key<Sdl_key::KeyA>(Decode::test_decode_key(97)));
  ASSERT(is_key<Sdl_key::KeyB>(Decode::test_decode_key(98)));
  ASSERT(is_key<Sdl_key::KeyC>(Decode::test_decode_key(99)));
  ASSERT(is_key<Sdl_key::KeyZ>(Decode::test_decode_key(122)));

  // Digits 0-9 (48-57)
  ASSERT(is_key<Sdl_key::KeyDigit0>(Decode::test_decode_key(48)));
  ASSERT(is_key<Sdl_key::KeyDigit1>(Decode::test_decode_key(49)));
  ASSERT(is_key<Sdl_key::KeyDigit9>(Decode::test_decode_key(57)));

  // Special ASCII
  ASSERT(is_key<Sdl_key::KeyBackspace>(Decode::test_decode_key(8)));
  ASSERT(is_key<Sdl_key::KeyTab>(Decode::test_decode_key(9)));
  ASSERT(is_key<Sdl_key::KeyReturn>(Decode::test_decode_key(13)));
  ASSERT(is_key<Sdl_key::KeyEscape>(Decode::test_decode_key(27)));
  ASSERT(is_key<Sdl_key::KeySpace>(Decode::test_decode_key(32)));

  // Punctuation
  ASSERT(is_key<Sdl_key::KeyQuote>(Decode::test_decode_key(39)));
  ASSERT(is_key<Sdl_key::KeyComma>(Decode::test_decode_key(44)));
  ASSERT(is_key<Sdl_key::KeyMinus>(Decode::test_decode_key(45)));
  ASSERT(is_key<Sdl_key::KeyPeriod>(Decode::test_decode_key(46)));
  ASSERT(is_key<Sdl_key::KeySlash>(Decode::test_decode_key(47)));
  ASSERT(is_key<Sdl_key::KeySemicolon>(Decode::test_decode_key(59)));
  ASSERT(is_key<Sdl_key::KeyEquals>(Decode::test_decode_key(61)));
  ASSERT(is_key<Sdl_key::KeyLeftBracket>(Decode::test_decode_key(91)));
  ASSERT(is_key<Sdl_key::KeyBackslash>(Decode::test_decode_key(92)));
  ASSERT(is_key<Sdl_key::KeyRightBracket>(Decode::test_decode_key(93)));
  ASSERT(is_key<Sdl_key::KeyBackquote>(Decode::test_decode_key(96)));

  std::cout << "PASSED" << std::endl;
}

void test_decode_key_scancode() {
  std::cout << "  decode_sdl_key: scancode-based keys ... ";

  // Arrow keys
  ASSERT(is_key<Sdl_key::KeyUp>(Decode::test_decode_key(Decode::kc_up)));
  ASSERT(is_key<Sdl_key::KeyDown>(Decode::test_decode_key(Decode::kc_down)));
  ASSERT(is_key<Sdl_key::KeyLeft>(Decode::test_decode_key(Decode::kc_left)));
  ASSERT(is_key<Sdl_key::KeyRight>(Decode::test_decode_key(Decode::kc_right)));

  // Navigation
  ASSERT(is_key<Sdl_key::KeyInsert>(Decode::test_decode_key(Decode::kc_insert)));
  ASSERT(is_key<Sdl_key::KeyDelete>(Decode::test_decode_key(Decode::kc_delete)));
  ASSERT(is_key<Sdl_key::KeyHome>(Decode::test_decode_key(Decode::kc_home)));
  ASSERT(is_key<Sdl_key::KeyEnd>(Decode::test_decode_key(Decode::kc_end)));
  ASSERT(is_key<Sdl_key::KeyPageUp>(Decode::test_decode_key(Decode::kc_pageup)));
  ASSERT(is_key<Sdl_key::KeyPageDown>(Decode::test_decode_key(Decode::kc_pagedown)));

  // Function keys
  ASSERT(is_key<Sdl_key::KeyF1>(Decode::test_decode_key(Decode::kc_f1)));
  ASSERT(is_key<Sdl_key::KeyF12>(Decode::test_decode_key(Decode::kc_f12)));

  // Modifiers (left and right variants both map to the same key)
  ASSERT(is_key<Sdl_key::KeyShift>(Decode::test_decode_key(Decode::kc_lshift)));
  ASSERT(is_key<Sdl_key::KeyShift>(Decode::test_decode_key(Decode::kc_rshift)));
  ASSERT(is_key<Sdl_key::KeyCtrl>(Decode::test_decode_key(Decode::kc_lctrl)));
  ASSERT(is_key<Sdl_key::KeyCtrl>(Decode::test_decode_key(Decode::kc_rctrl)));
  ASSERT(is_key<Sdl_key::KeyAlt>(Decode::test_decode_key(Decode::kc_lalt)));
  ASSERT(is_key<Sdl_key::KeyAlt>(Decode::test_decode_key(Decode::kc_ralt)));
  ASSERT(is_key<Sdl_key::KeyGui>(Decode::test_decode_key(Decode::kc_lgui)));
  ASSERT(is_key<Sdl_key::KeyGui>(Decode::test_decode_key(Decode::kc_rgui)));

  // Lock keys
  ASSERT(is_key<Sdl_key::KeyCapsLock>(Decode::test_decode_key(Decode::kc_capslock)));
  ASSERT(is_key<Sdl_key::KeyNumLock>(Decode::test_decode_key(Decode::kc_numlock)));
  ASSERT(is_key<Sdl_key::KeyScrollLock>(Decode::test_decode_key(Decode::kc_scrolllock)));

  // Misc
  ASSERT(is_key<Sdl_key::KeyPrintScreen>(Decode::test_decode_key(Decode::kc_printscreen)));
  ASSERT(is_key<Sdl_key::KeyPause>(Decode::test_decode_key(Decode::kc_pause)));
  ASSERT(is_key<Sdl_key::KeyMenu>(Decode::test_decode_key(Decode::kc_menu)));

  std::cout << "PASSED" << std::endl;
}

void test_decode_key_unknown() {
  std::cout << "  decode_sdl_key: unknown codes -> KeyOther ... ";

  auto k = Decode::test_decode_key(999);
  ASSERT(is_key<Sdl_key::KeyOther>(k));
  ASSERT(std::get<Sdl_key::KeyOther>(k->v()).d_a0 == 999);

  auto k2 = Decode::test_decode_key(0);
  ASSERT(is_key<Sdl_key::KeyOther>(k2));
  ASSERT(std::get<Sdl_key::KeyOther>(k2->v()).d_a0 == 0);

  std::cout << "PASSED" << std::endl;
}

void test_decode_mouse_button() {
  std::cout << "  decode_sdl_mouse_button ... ";

  ASSERT(is_button<Sdl_mouse_button::MouseLeft>(Decode::test_decode_button(1)));
  ASSERT(is_button<Sdl_mouse_button::MouseMiddle>(Decode::test_decode_button(2)));
  ASSERT(is_button<Sdl_mouse_button::MouseRight>(Decode::test_decode_button(3)));
  ASSERT(is_button<Sdl_mouse_button::MouseX1>(Decode::test_decode_button(4)));
  ASSERT(is_button<Sdl_mouse_button::MouseX2>(Decode::test_decode_button(5)));

  // Unknown button
  {
    auto b = Decode::test_decode_button(6);
    ASSERT(is_button<Sdl_mouse_button::MouseOther>(b));
    ASSERT(std::get<Sdl_mouse_button::MouseOther>(b->v()).d_a0 == 6);
  }
  {
    auto b = Decode::test_decode_button(0);
    ASSERT(is_button<Sdl_mouse_button::MouseOther>(b));
    ASSERT(std::get<Sdl_mouse_button::MouseOther>(b->v()).d_a0 == 0);
  }
  {
    auto b = Decode::test_decode_button(99);
    ASSERT(is_button<Sdl_mouse_button::MouseOther>(b));
    ASSERT(std::get<Sdl_mouse_button::MouseOther>(b->v()).d_a0 == 99);
  }

  std::cout << "PASSED" << std::endl;
}

void test_decode_event() {
  std::cout << "  decode_sdl_event ... ";

  // kind=0 -> EventNone
  ASSERT(is_event<Sdl_event::EventNone>(Decode::test_decode_event(0, 0, 0, 0, 0)));

  // kind=1 -> EventQuit
  ASSERT(is_event<Sdl_event::EventQuit>(Decode::test_decode_event(1, 0, 0, 0, 0)));

  // kind=2 -> EventKeyDown with decoded key
  {
    auto ev = Decode::test_decode_event(2, 32, 0, 0, 0); // keycode=32 -> Space
    ASSERT(is_event<Sdl_event::EventKeyDown>(ev));
    auto &kd = std::get<Sdl_event::EventKeyDown>(ev->v());
    ASSERT(is_key<Sdl_key::KeySpace>(kd.d_a0));
  }

  // kind=2 with an unknown keycode preserves the payload in KeyOther
  {
    auto ev = Decode::test_decode_event(2, 999, 0, 0, 0);
    ASSERT(is_event<Sdl_event::EventKeyDown>(ev));
    auto &kd = std::get<Sdl_event::EventKeyDown>(ev->v());
    ASSERT(is_key<Sdl_key::KeyOther>(kd.d_a0));
    ASSERT(std::get<Sdl_key::KeyOther>(kd.d_a0->v()).d_a0 == 999);
  }

  // kind=3 -> EventKeyUp
  {
    auto ev = Decode::test_decode_event(3, 27, 0, 0, 0); // keycode=27 -> Escape
    ASSERT(is_event<Sdl_event::EventKeyUp>(ev));
    auto &ku = std::get<Sdl_event::EventKeyUp>(ev->v());
    ASSERT(is_key<Sdl_key::KeyEscape>(ku.d_a0));
  }

  // kind=4 -> EventMouseMotion with position
  {
    auto ev = Decode::test_decode_event(4, 0, 0, 100, 200);
    ASSERT(is_event<Sdl_event::EventMouseMotion>(ev));
    auto &mm = std::get<Sdl_event::EventMouseMotion>(ev->v());
    ASSERT(mm.d_a0.first == 100);
    ASSERT(mm.d_a0.second == 200);
  }

  // kind=5 -> EventMouseButtonDown with button and position
  {
    auto ev = Decode::test_decode_event(5, 0, 1, 50, 75); // button=1 -> Left
    ASSERT(is_event<Sdl_event::EventMouseButtonDown>(ev));
    auto &mbd = std::get<Sdl_event::EventMouseButtonDown>(ev->v());
    ASSERT(is_button<Sdl_mouse_button::MouseLeft>(mbd.d_a0));
    ASSERT(mbd.d_a1.first == 50);
    ASSERT(mbd.d_a1.second == 75);
  }

  // kind=5 with an unknown button preserves the payload in MouseOther
  {
    auto ev = Decode::test_decode_event(5, 0, 42, 7, 8);
    ASSERT(is_event<Sdl_event::EventMouseButtonDown>(ev));
    auto &mbd = std::get<Sdl_event::EventMouseButtonDown>(ev->v());
    ASSERT(is_button<Sdl_mouse_button::MouseOther>(mbd.d_a0));
    ASSERT(std::get<Sdl_mouse_button::MouseOther>(mbd.d_a0->v()).d_a0 == 42);
    ASSERT(mbd.d_a1.first == 7);
    ASSERT(mbd.d_a1.second == 8);
  }

  // kind=6 -> EventMouseButtonUp
  {
    auto ev = Decode::test_decode_event(6, 0, 3, 10, 20); // button=3 -> Right
    ASSERT(is_event<Sdl_event::EventMouseButtonUp>(ev));
    auto &mbu = std::get<Sdl_event::EventMouseButtonUp>(ev->v());
    ASSERT(is_button<Sdl_mouse_button::MouseRight>(mbu.d_a0));
    ASSERT(mbu.d_a1.first == 10);
    ASSERT(mbu.d_a1.second == 20);
  }

  // kind=7 (unknown) -> EventNone
  ASSERT(is_event<Sdl_event::EventNone>(Decode::test_decode_event(7, 0, 0, 0, 0)));

  // kind=255 (unknown) -> EventNone
  ASSERT(is_event<Sdl_event::EventNone>(Decode::test_decode_event(255, 0, 0, 0, 0)));

  std::cout << "PASSED" << std::endl;
}

void test_nat_digit_list() {
  std::cout << "  nat_digit_list ... ";

  // Helper to convert extracted list to vector
  auto to_vec = [](std::shared_ptr<List<unsigned int>> l) -> std::vector<unsigned int> {
    std::vector<unsigned int> v;
    while (std::holds_alternative<List<unsigned int>::Cons>(l->v())) {
      auto &cons = std::get<List<unsigned int>::Cons>(l->v());
      v.push_back(cons.d_a0);
      l = cons.d_a1;
    }
    return v;
  };

  // 0 -> [0]
  {
    auto v = to_vec(Decode::test_nat_digit_list(0));
    ASSERT(v.size() == 1);
    ASSERT(v[0] == 0);
  }

  // 5 -> [5]
  {
    auto v = to_vec(Decode::test_nat_digit_list(5));
    ASSERT(v.size() == 1);
    ASSERT(v[0] == 5);
  }

  // 42 -> [4, 2]
  {
    auto v = to_vec(Decode::test_nat_digit_list(42));
    ASSERT(v.size() == 2);
    ASSERT(v[0] == 4);
    ASSERT(v[1] == 2);
  }

  // 100 -> [1, 0, 0]
  {
    auto v = to_vec(Decode::test_nat_digit_list(100));
    ASSERT(v.size() == 3);
    ASSERT(v[0] == 1);
    ASSERT(v[1] == 0);
    ASSERT(v[2] == 0);
  }

  // 9 -> [9]
  {
    auto v = to_vec(Decode::test_nat_digit_list(9));
    ASSERT(v.size() == 1);
    ASSERT(v[0] == 9);
  }

  // 10 -> [1, 0]
  {
    auto v = to_vec(Decode::test_nat_digit_list(10));
    ASSERT(v.size() == 2);
    ASSERT(v[0] == 1);
    ASSERT(v[1] == 0);
  }

  // 999 -> [9, 9, 9]
  {
    auto v = to_vec(Decode::test_nat_digit_list(999));
    ASSERT(v.size() == 3);
    ASSERT(v[0] == 9);
    ASSERT(v[1] == 9);
    ASSERT(v[2] == 9);
  }

  // 1234567890 -> [1,2,3,4,5,6,7,8,9,0]
  {
    auto v = to_vec(Decode::test_nat_digit_list(1234567890u));
    ASSERT(v.size() == 10);
    ASSERT(v[0] == 1);
    ASSERT(v[1] == 2);
    ASSERT(v[2] == 3);
    ASSERT(v[3] == 4);
    ASSERT(v[4] == 5);
    ASSERT(v[5] == 6);
    ASSERT(v[6] == 7);
    ASSERT(v[7] == 8);
    ASSERT(v[8] == 9);
    ASSERT(v[9] == 0);
  }

  std::cout << "PASSED" << std::endl;
}

// ============================================================================
//                                  MAIN
// ============================================================================

int main() {
  std::cout << "Testing pure SDL decoding functions:" << std::endl;

  test_decode_key_ascii();
  test_decode_key_scancode();
  test_decode_key_unknown();
  test_decode_mouse_button();
  test_decode_event();
  test_nat_digit_list();

  if (testStatus == 0) {
    std::cout << "\nAll decode tests passed!" << std::endl;
  } else {
    std::cout << "\n" << testStatus << " assertion(s) failed!" << std::endl;
  }
  return testStatus;
}
