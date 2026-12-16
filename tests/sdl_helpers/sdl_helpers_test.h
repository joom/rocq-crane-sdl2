#pragma once
/// @file
/// Test: SDL helper integration test.
///
/// Extracts small ITree programs that exercise SDL operations (window creation,
/// drawing, timing, input, textures, audio, etc.) so the generated C++ can be
/// linked against SDL2 and tested end-to-end.

#include "saturating.h"
#include <cstdint>
#include <numeric>
#include <sdl_helpers.h>
#include <string>
#include <string_view>
#include <utility>
#include <variant>

/// The SDL keys recognized explicitly in the generic Rocq event layer.
struct Sdl_key {
  // TYPES
  struct KeyEscape {};

  struct KeyReturn {};

  struct KeySpace {};

  struct KeyTab {};

  struct KeyBackspace {};

  struct KeyInsert {};

  struct KeyDelete {};

  struct KeyHome {};

  struct KeyEnd {};

  struct KeyPageUp {};

  struct KeyPageDown {};

  struct KeyUp {};

  struct KeyDown {};

  struct KeyLeft {};

  struct KeyRight {};

  struct KeyShift {};

  struct KeyCtrl {};

  struct KeyAlt {};

  struct KeyGui {};

  struct KeyComma {};

  struct KeyPeriod {};

  struct KeySlash {};

  struct KeySemicolon {};

  struct KeyQuote {};

  struct KeyLeftBracket {};

  struct KeyRightBracket {};

  struct KeyBackslash {};

  struct KeyMinus {};

  struct KeyEquals {};

  struct KeyBackquote {};

  struct KeyCapsLock {};

  struct KeyNumLock {};

  struct KeyScrollLock {};

  struct KeyPrintScreen {};

  struct KeyPause {};

  struct KeyMenu {};

  struct KeyF1 {};

  struct KeyF2 {};

  struct KeyF3 {};

  struct KeyF4 {};

  struct KeyF5 {};

  struct KeyF6 {};

  struct KeyF7 {};

  struct KeyF8 {};

  struct KeyF9 {};

  struct KeyF10 {};

  struct KeyF11 {};

  struct KeyF12 {};

  struct KeyA {};

  struct KeyB {};

  struct KeyC {};

  struct KeyD {};

  struct KeyE {};

  struct KeyF {};

  struct KeyG {};

  struct KeyH {};

  struct KeyI {};

  struct KeyJ {};

  struct KeyK {};

  struct KeyL {};

  struct KeyM {};

  struct KeyN {};

  struct KeyO {};

  struct KeyP {};

  struct KeyQ {};

  struct KeyR {};

  struct KeyS {};

  struct KeyT {};

  struct KeyU {};

  struct KeyV {};

  struct KeyW {};

  struct KeyX {};

  struct KeyY {};

  struct KeyZ {};

  struct KeyDigit0 {};

  struct KeyDigit1 {};

  struct KeyDigit2 {};

  struct KeyDigit3 {};

  struct KeyDigit4 {};

  struct KeyDigit5 {};

  struct KeyDigit6 {};

  struct KeyDigit7 {};

  struct KeyDigit8 {};

  struct KeyDigit9 {};

  struct KeyOther {
    uint64_t a0;
  };

  using variant_t =
      std::variant<
          KeyEscape, KeyReturn, KeySpace, KeyTab, KeyBackspace, KeyInsert,
          KeyDelete, KeyHome, KeyEnd, KeyPageUp, KeyPageDown, KeyUp, KeyDown,
          KeyLeft, KeyRight, KeyShift, KeyCtrl, KeyAlt, KeyGui, KeyComma,
          KeyPeriod, KeySlash, KeySemicolon, KeyQuote, KeyLeftBracket,
          KeyRightBracket, KeyBackslash, KeyMinus, KeyEquals, KeyBackquote,
          KeyCapsLock, KeyNumLock, KeyScrollLock, KeyPrintScreen, KeyPause,
          KeyMenu, KeyF1, KeyF2, KeyF3, KeyF4, KeyF5, KeyF6, KeyF7, KeyF8,
          KeyF9, KeyF10, KeyF11, KeyF12, KeyA, KeyB, KeyC, KeyD, KeyE, KeyF,
          KeyG, KeyH, KeyI, KeyJ, KeyK, KeyL, KeyM, KeyN, KeyO, KeyP, KeyQ,
          KeyR, KeyS, KeyT, KeyU, KeyV, KeyW, KeyX, KeyY, KeyZ, KeyDigit0,
          KeyDigit1, KeyDigit2, KeyDigit3, KeyDigit4, KeyDigit5, KeyDigit6,
          KeyDigit7, KeyDigit8, KeyDigit9, KeyOther>;

private:
  // DATA
  variant_t v_;

public:
  // CREATORS
  Sdl_key() {}

  explicit Sdl_key(KeyEscape _v) : v_(_v) {}

  explicit Sdl_key(KeyReturn _v) : v_(_v) {}

  explicit Sdl_key(KeySpace _v) : v_(_v) {}

  explicit Sdl_key(KeyTab _v) : v_(_v) {}

  explicit Sdl_key(KeyBackspace _v) : v_(_v) {}

  explicit Sdl_key(KeyInsert _v) : v_(_v) {}

  explicit Sdl_key(KeyDelete _v) : v_(_v) {}

  explicit Sdl_key(KeyHome _v) : v_(_v) {}

  explicit Sdl_key(KeyEnd _v) : v_(_v) {}

  explicit Sdl_key(KeyPageUp _v) : v_(_v) {}

  explicit Sdl_key(KeyPageDown _v) : v_(_v) {}

  explicit Sdl_key(KeyUp _v) : v_(_v) {}

  explicit Sdl_key(KeyDown _v) : v_(_v) {}

  explicit Sdl_key(KeyLeft _v) : v_(_v) {}

  explicit Sdl_key(KeyRight _v) : v_(_v) {}

  explicit Sdl_key(KeyShift _v) : v_(_v) {}

  explicit Sdl_key(KeyCtrl _v) : v_(_v) {}

  explicit Sdl_key(KeyAlt _v) : v_(_v) {}

  explicit Sdl_key(KeyGui _v) : v_(_v) {}

  explicit Sdl_key(KeyComma _v) : v_(_v) {}

  explicit Sdl_key(KeyPeriod _v) : v_(_v) {}

  explicit Sdl_key(KeySlash _v) : v_(_v) {}

  explicit Sdl_key(KeySemicolon _v) : v_(_v) {}

  explicit Sdl_key(KeyQuote _v) : v_(_v) {}

  explicit Sdl_key(KeyLeftBracket _v) : v_(_v) {}

  explicit Sdl_key(KeyRightBracket _v) : v_(_v) {}

  explicit Sdl_key(KeyBackslash _v) : v_(_v) {}

  explicit Sdl_key(KeyMinus _v) : v_(_v) {}

  explicit Sdl_key(KeyEquals _v) : v_(_v) {}

  explicit Sdl_key(KeyBackquote _v) : v_(_v) {}

  explicit Sdl_key(KeyCapsLock _v) : v_(_v) {}

  explicit Sdl_key(KeyNumLock _v) : v_(_v) {}

  explicit Sdl_key(KeyScrollLock _v) : v_(_v) {}

  explicit Sdl_key(KeyPrintScreen _v) : v_(_v) {}

  explicit Sdl_key(KeyPause _v) : v_(_v) {}

  explicit Sdl_key(KeyMenu _v) : v_(_v) {}

  explicit Sdl_key(KeyF1 _v) : v_(_v) {}

  explicit Sdl_key(KeyF2 _v) : v_(_v) {}

  explicit Sdl_key(KeyF3 _v) : v_(_v) {}

  explicit Sdl_key(KeyF4 _v) : v_(_v) {}

  explicit Sdl_key(KeyF5 _v) : v_(_v) {}

  explicit Sdl_key(KeyF6 _v) : v_(_v) {}

  explicit Sdl_key(KeyF7 _v) : v_(_v) {}

  explicit Sdl_key(KeyF8 _v) : v_(_v) {}

  explicit Sdl_key(KeyF9 _v) : v_(_v) {}

  explicit Sdl_key(KeyF10 _v) : v_(_v) {}

  explicit Sdl_key(KeyF11 _v) : v_(_v) {}

  explicit Sdl_key(KeyF12 _v) : v_(_v) {}

  explicit Sdl_key(KeyA _v) : v_(_v) {}

  explicit Sdl_key(KeyB _v) : v_(_v) {}

  explicit Sdl_key(KeyC _v) : v_(_v) {}

  explicit Sdl_key(KeyD _v) : v_(_v) {}

  explicit Sdl_key(KeyE _v) : v_(_v) {}

  explicit Sdl_key(KeyF _v) : v_(_v) {}

  explicit Sdl_key(KeyG _v) : v_(_v) {}

  explicit Sdl_key(KeyH _v) : v_(_v) {}

  explicit Sdl_key(KeyI _v) : v_(_v) {}

  explicit Sdl_key(KeyJ _v) : v_(_v) {}

  explicit Sdl_key(KeyK _v) : v_(_v) {}

  explicit Sdl_key(KeyL _v) : v_(_v) {}

  explicit Sdl_key(KeyM _v) : v_(_v) {}

  explicit Sdl_key(KeyN _v) : v_(_v) {}

  explicit Sdl_key(KeyO _v) : v_(_v) {}

  explicit Sdl_key(KeyP _v) : v_(_v) {}

  explicit Sdl_key(KeyQ _v) : v_(_v) {}

  explicit Sdl_key(KeyR _v) : v_(_v) {}

  explicit Sdl_key(KeyS _v) : v_(_v) {}

  explicit Sdl_key(KeyT _v) : v_(_v) {}

  explicit Sdl_key(KeyU _v) : v_(_v) {}

  explicit Sdl_key(KeyV _v) : v_(_v) {}

  explicit Sdl_key(KeyW _v) : v_(_v) {}

  explicit Sdl_key(KeyX _v) : v_(_v) {}

  explicit Sdl_key(KeyY _v) : v_(_v) {}

  explicit Sdl_key(KeyZ _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit0 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit1 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit2 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit3 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit4 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit5 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit6 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit7 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit8 _v) : v_(_v) {}

  explicit Sdl_key(KeyDigit9 _v) : v_(_v) {}

  explicit Sdl_key(KeyOther _v) : v_(std::move(_v)) {}

  static Sdl_key keyescape() { return Sdl_key(KeyEscape{}); }

  static Sdl_key keyreturn() { return Sdl_key(KeyReturn{}); }

  static Sdl_key keyspace() { return Sdl_key(KeySpace{}); }

  static Sdl_key keytab() { return Sdl_key(KeyTab{}); }

  static Sdl_key keybackspace() { return Sdl_key(KeyBackspace{}); }

  static Sdl_key keyinsert() { return Sdl_key(KeyInsert{}); }

  static Sdl_key keydelete() { return Sdl_key(KeyDelete{}); }

  static Sdl_key keyhome() { return Sdl_key(KeyHome{}); }

  static Sdl_key keyend() { return Sdl_key(KeyEnd{}); }

  static Sdl_key keypageup() { return Sdl_key(KeyPageUp{}); }

  static Sdl_key keypagedown() { return Sdl_key(KeyPageDown{}); }

  static Sdl_key keyup() { return Sdl_key(KeyUp{}); }

  static Sdl_key keydown() { return Sdl_key(KeyDown{}); }

  static Sdl_key keyleft() { return Sdl_key(KeyLeft{}); }

  static Sdl_key keyright() { return Sdl_key(KeyRight{}); }

  static Sdl_key keyshift() { return Sdl_key(KeyShift{}); }

  static Sdl_key keyctrl() { return Sdl_key(KeyCtrl{}); }

  static Sdl_key keyalt() { return Sdl_key(KeyAlt{}); }

  static Sdl_key keygui() { return Sdl_key(KeyGui{}); }

  static Sdl_key keycomma() { return Sdl_key(KeyComma{}); }

  static Sdl_key keyperiod() { return Sdl_key(KeyPeriod{}); }

  static Sdl_key keyslash() { return Sdl_key(KeySlash{}); }

  static Sdl_key keysemicolon() { return Sdl_key(KeySemicolon{}); }

  static Sdl_key keyquote() { return Sdl_key(KeyQuote{}); }

  static Sdl_key keyleftbracket() { return Sdl_key(KeyLeftBracket{}); }

  static Sdl_key keyrightbracket() { return Sdl_key(KeyRightBracket{}); }

  static Sdl_key keybackslash() { return Sdl_key(KeyBackslash{}); }

  static Sdl_key keyminus() { return Sdl_key(KeyMinus{}); }

  static Sdl_key keyequals() { return Sdl_key(KeyEquals{}); }

  static Sdl_key keybackquote() { return Sdl_key(KeyBackquote{}); }

  static Sdl_key keycapslock() { return Sdl_key(KeyCapsLock{}); }

  static Sdl_key keynumlock() { return Sdl_key(KeyNumLock{}); }

  static Sdl_key keyscrolllock() { return Sdl_key(KeyScrollLock{}); }

  static Sdl_key keyprintscreen() { return Sdl_key(KeyPrintScreen{}); }

  static Sdl_key keypause() { return Sdl_key(KeyPause{}); }

  static Sdl_key keymenu() { return Sdl_key(KeyMenu{}); }

  static Sdl_key keyf1() { return Sdl_key(KeyF1{}); }

  static Sdl_key keyf2() { return Sdl_key(KeyF2{}); }

  static Sdl_key keyf3() { return Sdl_key(KeyF3{}); }

  static Sdl_key keyf4() { return Sdl_key(KeyF4{}); }

  static Sdl_key keyf5() { return Sdl_key(KeyF5{}); }

  static Sdl_key keyf6() { return Sdl_key(KeyF6{}); }

  static Sdl_key keyf7() { return Sdl_key(KeyF7{}); }

  static Sdl_key keyf8() { return Sdl_key(KeyF8{}); }

  static Sdl_key keyf9() { return Sdl_key(KeyF9{}); }

  static Sdl_key keyf10() { return Sdl_key(KeyF10{}); }

  static Sdl_key keyf11() { return Sdl_key(KeyF11{}); }

  static Sdl_key keyf12() { return Sdl_key(KeyF12{}); }

  static Sdl_key keya() { return Sdl_key(KeyA{}); }

  static Sdl_key keyb() { return Sdl_key(KeyB{}); }

  static Sdl_key keyc() { return Sdl_key(KeyC{}); }

  static Sdl_key keyd() { return Sdl_key(KeyD{}); }

  static Sdl_key keye() { return Sdl_key(KeyE{}); }

  static Sdl_key keyf() { return Sdl_key(KeyF{}); }

  static Sdl_key keyg() { return Sdl_key(KeyG{}); }

  static Sdl_key keyh() { return Sdl_key(KeyH{}); }

  static Sdl_key keyi() { return Sdl_key(KeyI{}); }

  static Sdl_key keyj() { return Sdl_key(KeyJ{}); }

  static Sdl_key keyk() { return Sdl_key(KeyK{}); }

  static Sdl_key keyl() { return Sdl_key(KeyL{}); }

  static Sdl_key keym() { return Sdl_key(KeyM{}); }

  static Sdl_key keyn() { return Sdl_key(KeyN{}); }

  static Sdl_key keyo() { return Sdl_key(KeyO{}); }

  static Sdl_key keyp() { return Sdl_key(KeyP{}); }

  static Sdl_key keyq() { return Sdl_key(KeyQ{}); }

  static Sdl_key keyr() { return Sdl_key(KeyR{}); }

  static Sdl_key keys() { return Sdl_key(KeyS{}); }

  static Sdl_key keyt() { return Sdl_key(KeyT{}); }

  static Sdl_key keyu() { return Sdl_key(KeyU{}); }

  static Sdl_key keyv() { return Sdl_key(KeyV{}); }

  static Sdl_key keyw() { return Sdl_key(KeyW{}); }

  static Sdl_key keyx() { return Sdl_key(KeyX{}); }

  static Sdl_key keyy() { return Sdl_key(KeyY{}); }

  static Sdl_key keyz() { return Sdl_key(KeyZ{}); }

  static Sdl_key keydigit0() { return Sdl_key(KeyDigit0{}); }

  static Sdl_key keydigit1() { return Sdl_key(KeyDigit1{}); }

  static Sdl_key keydigit2() { return Sdl_key(KeyDigit2{}); }

  static Sdl_key keydigit3() { return Sdl_key(KeyDigit3{}); }

  static Sdl_key keydigit4() { return Sdl_key(KeyDigit4{}); }

  static Sdl_key keydigit5() { return Sdl_key(KeyDigit5{}); }

  static Sdl_key keydigit6() { return Sdl_key(KeyDigit6{}); }

  static Sdl_key keydigit7() { return Sdl_key(KeyDigit7{}); }

  static Sdl_key keydigit8() { return Sdl_key(KeyDigit8{}); }

  static Sdl_key keydigit9() { return Sdl_key(KeyDigit9{}); }

  static Sdl_key keyother(uint64_t a0) { return Sdl_key(KeyOther{a0}); }

  // MANIPULATORS
  inline variant_t &v_mut() { return v_; }

  // ACCESSORS
  const variant_t &v() const { return v_; }
};

/// Mouse button identifiers recognized by the generic Rocq event layer.
struct Sdl_mouse_button {
  // TYPES
  struct MouseLeft {};

  struct MouseMiddle {};

  struct MouseRight {};

  struct MouseX1 {};

  struct MouseX2 {};

  struct MouseOther {
    uint64_t a0;
  };

  using variant_t = std::variant<MouseLeft, MouseMiddle, MouseRight, MouseX1,
                                 MouseX2, MouseOther>;

private:
  // DATA
  variant_t v_;

public:
  // CREATORS
  Sdl_mouse_button() {}

  explicit Sdl_mouse_button(MouseLeft _v) : v_(_v) {}

  explicit Sdl_mouse_button(MouseMiddle _v) : v_(_v) {}

  explicit Sdl_mouse_button(MouseRight _v) : v_(_v) {}

  explicit Sdl_mouse_button(MouseX1 _v) : v_(_v) {}

  explicit Sdl_mouse_button(MouseX2 _v) : v_(_v) {}

  explicit Sdl_mouse_button(MouseOther _v) : v_(std::move(_v)) {}

  static Sdl_mouse_button mouseleft() { return Sdl_mouse_button(MouseLeft{}); }

  static Sdl_mouse_button mousemiddle() {
    return Sdl_mouse_button(MouseMiddle{});
  }

  static Sdl_mouse_button mouseright() {
    return Sdl_mouse_button(MouseRight{});
  }

  static Sdl_mouse_button mousex1() { return Sdl_mouse_button(MouseX1{}); }

  static Sdl_mouse_button mousex2() { return Sdl_mouse_button(MouseX2{}); }

  static Sdl_mouse_button mouseother(uint64_t a0) {
    return Sdl_mouse_button(MouseOther{a0});
  }

  // MANIPULATORS
  inline variant_t &v_mut() { return v_; }

  // ACCESSORS
  const variant_t &v() const { return v_; }
};

/// Generic SDL events surfaced to Rocq code.
struct Sdl_event {
  // TYPES
  struct EventNone {};

  struct EventQuit {};

  struct EventKeyDown {
    Sdl_key a0;
  };

  struct EventKeyUp {
    Sdl_key a0;
  };

  struct EventMouseMotion {
    std::pair<uint64_t, uint64_t> a0;
  };

  struct EventMouseButtonDown {
    Sdl_mouse_button a0;
    std::pair<uint64_t, uint64_t> a1;
  };

  struct EventMouseButtonUp {
    Sdl_mouse_button a0;
    std::pair<uint64_t, uint64_t> a1;
  };

  using variant_t =
      std::variant<EventNone, EventQuit, EventKeyDown, EventKeyUp,
                   EventMouseMotion, EventMouseButtonDown, EventMouseButtonUp>;

private:
  // DATA
  variant_t v_;

public:
  // CREATORS
  Sdl_event() {}

  explicit Sdl_event(EventNone _v) : v_(_v) {}

  explicit Sdl_event(EventQuit _v) : v_(_v) {}

  explicit Sdl_event(EventKeyDown _v) : v_(std::move(_v)) {}

  explicit Sdl_event(EventKeyUp _v) : v_(std::move(_v)) {}

  explicit Sdl_event(EventMouseMotion _v) : v_(std::move(_v)) {}

  explicit Sdl_event(EventMouseButtonDown _v) : v_(std::move(_v)) {}

  explicit Sdl_event(EventMouseButtonUp _v) : v_(std::move(_v)) {}

  static Sdl_event eventnone() { return Sdl_event(EventNone{}); }

  static Sdl_event eventquit() { return Sdl_event(EventQuit{}); }

  static Sdl_event eventkeydown(Sdl_key a0) {
    return Sdl_event(EventKeyDown{std::move(a0)});
  }

  static Sdl_event eventkeyup(Sdl_key a0) {
    return Sdl_event(EventKeyUp{std::move(a0)});
  }

  static Sdl_event eventmousemotion(std::pair<uint64_t, uint64_t> a0) {
    return Sdl_event(EventMouseMotion{a0});
  }

  static Sdl_event eventmousebuttondown(Sdl_mouse_button a0,
                                        std::pair<uint64_t, uint64_t> a1) {
    return Sdl_event(EventMouseButtonDown{std::move(a0), a1});
  }

  static Sdl_event eventmousebuttonup(Sdl_mouse_button a0,
                                      std::pair<uint64_t, uint64_t> a1) {
    return Sdl_event(EventMouseButtonUp{std::move(a0), a1});
  }

  // MANIPULATORS
  inline variant_t &v_mut() { return v_; }

  // ACCESSORS
  const variant_t &v() const { return v_; }
};

struct SDLHelpers {
  /// Fixture asset names expected to be present in the test run directory.
  [[gnu::used]] static inline const std::string fixture_texture = "fixture.bmp";
  [[gnu::used]] static inline const std::string fixture_sound = "fixture.wav";
  /// Test: init and teardown.
  static uint64_t test_init_destroy();
  /// Test: drawing primitives.
  static uint64_t test_drawing();
  /// Test: timing operations.
  static uint64_t test_timing();
  /// Test: texture loading (missing file returns null without crash).
  static uint64_t test_load_texture();
  /// Test: sound with empty path is a no-op.
  static uint64_t test_play_sound_empty();
  /// Test: positive texture load and rotated render path.
  static uint64_t test_render_texture_rotated_fixture();
  /// Test: positive audio path with a fixture sound.
  static uint64_t test_play_sound_fixture();
  /// Test: extracted input path for a key event.
  static uint64_t test_poll_event_key_a();
  /// Test: extracted input path for mouse position.
  static uint64_t test_get_mouse_position_now();
};
