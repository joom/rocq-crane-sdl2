#ifndef INCLUDED_DECODE
#define INCLUDED_DECODE

#include <memory>
#include <type_traits>
#include <utility>
#include <variant>

template <typename F, typename R, typename... Args>
concept MapsTo = std::is_invocable_r_v<R, F &, Args &...>;

template <class... Ts> struct Overloaded : Ts... {
  using Ts::operator()...;
};
template <class... Ts> Overloaded(Ts...) -> Overloaded<Ts...>;

template <typename t_A> struct List {
  // TYPES
  struct Nil {};

  struct Cons {
    t_A d_a0;
    std::shared_ptr<List<t_A>> d_a1;
  };

  using variant_t = std::variant<Nil, Cons>;

private:
  // DATA
  variant_t d_v_;

public:
  // CREATORS
  explicit List(Nil _v) : d_v_(std::move(_v)) {}

  explicit List(Cons _v) : d_v_(std::move(_v)) {}

  static std::shared_ptr<List<t_A>> nil() {
    return std::make_shared<List<t_A>>(Nil{});
  }

  static std::shared_ptr<List<t_A>> cons(t_A a0,
                                         const std::shared_ptr<List<t_A>> &a1) {
    return std::make_shared<List<t_A>>(Cons{std::move(a0), a1});
  }

  static std::shared_ptr<List<t_A>> cons(t_A a0,
                                         std::shared_ptr<List<t_A>> &&a1) {
    return std::make_shared<List<t_A>>(Cons{std::move(a0), std::move(a1)});
  }

  static std::unique_ptr<List<t_A>> nil_uptr() {
    return std::make_unique<List<t_A>>(Nil{});
  }

  static std::unique_ptr<List<t_A>>
  cons_uptr(t_A a0, const std::shared_ptr<List<t_A>> &a1) {
    return std::make_unique<List<t_A>>(Cons{std::move(a0), a1});
  }

  static std::unique_ptr<List<t_A>> cons_uptr(t_A a0,
                                              std::shared_ptr<List<t_A>> &&a1) {
    return std::make_unique<List<t_A>>(Cons{std::move(a0), std::move(a1)});
  }

  // MANIPULATORS
  __attribute__((pure)) variant_t &v_mut() { return d_v_; }

  // ACCESSORS
  __attribute__((pure)) const variant_t &v() const { return d_v_; }

  std::shared_ptr<List<t_A>> app(std::shared_ptr<List<t_A>> m) const {
    return std::visit(
        Overloaded{[&](const typename List<t_A>::Nil _args)
                       -> std::shared_ptr<List<t_A>> { return m; },
                   [&](const typename List<t_A>::Cons _args)
                       -> std::shared_ptr<List<t_A>> {
                     return List<t_A>::cons(_args.d_a0, _args.d_a1->app(m));
                   }},
        this->v());
  }
};

struct Nat {
  __attribute__((pure)) static unsigned int pow(const unsigned int n,
                                                const unsigned int m);
};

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
    unsigned int d_a0;
  };

  using variant_t = std::variant<
      KeyEscape, KeyReturn, KeySpace, KeyTab, KeyBackspace, KeyInsert,
      KeyDelete, KeyHome, KeyEnd, KeyPageUp, KeyPageDown, KeyUp, KeyDown,
      KeyLeft, KeyRight, KeyShift, KeyCtrl, KeyAlt, KeyGui, KeyComma, KeyPeriod,
      KeySlash, KeySemicolon, KeyQuote, KeyLeftBracket, KeyRightBracket,
      KeyBackslash, KeyMinus, KeyEquals, KeyBackquote, KeyCapsLock, KeyNumLock,
      KeyScrollLock, KeyPrintScreen, KeyPause, KeyMenu, KeyF1, KeyF2, KeyF3,
      KeyF4, KeyF5, KeyF6, KeyF7, KeyF8, KeyF9, KeyF10, KeyF11, KeyF12, KeyA,
      KeyB, KeyC, KeyD, KeyE, KeyF, KeyG, KeyH, KeyI, KeyJ, KeyK, KeyL, KeyM,
      KeyN, KeyO, KeyP, KeyQ, KeyR, KeyS, KeyT, KeyU, KeyV, KeyW, KeyX, KeyY,
      KeyZ, KeyDigit0, KeyDigit1, KeyDigit2, KeyDigit3, KeyDigit4, KeyDigit5,
      KeyDigit6, KeyDigit7, KeyDigit8, KeyDigit9, KeyOther>;

private:
  // DATA
  variant_t d_v_;

public:
  // CREATORS
  explicit Sdl_key(KeyEscape _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyReturn _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeySpace _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyTab _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyBackspace _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyInsert _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDelete _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyHome _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyEnd _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyPageUp _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyPageDown _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyUp _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDown _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyLeft _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyRight _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyShift _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyCtrl _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyAlt _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyGui _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyComma _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyPeriod _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeySlash _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeySemicolon _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyQuote _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyLeftBracket _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyRightBracket _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyBackslash _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyMinus _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyEquals _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyBackquote _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyCapsLock _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyNumLock _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyScrollLock _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyPrintScreen _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyPause _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyMenu _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF1 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF2 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF3 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF4 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF5 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF6 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF7 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF8 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF9 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF10 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF11 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF12 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyA _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyB _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyC _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyD _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyE _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyF _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyG _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyH _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyI _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyJ _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyK _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyL _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyM _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyN _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyO _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyP _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyQ _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyR _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyS _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyT _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyU _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyV _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyW _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyX _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyY _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyZ _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit0 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit1 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit2 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit3 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit4 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit5 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit6 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit7 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit8 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyDigit9 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_key(KeyOther _v) : d_v_(std::move(_v)) {}

  static std::shared_ptr<Sdl_key> keyescape() {
    return std::make_shared<Sdl_key>(KeyEscape{});
  }

  static std::shared_ptr<Sdl_key> keyreturn() {
    return std::make_shared<Sdl_key>(KeyReturn{});
  }

  static std::shared_ptr<Sdl_key> keyspace() {
    return std::make_shared<Sdl_key>(KeySpace{});
  }

  static std::shared_ptr<Sdl_key> keytab() {
    return std::make_shared<Sdl_key>(KeyTab{});
  }

  static std::shared_ptr<Sdl_key> keybackspace() {
    return std::make_shared<Sdl_key>(KeyBackspace{});
  }

  static std::shared_ptr<Sdl_key> keyinsert() {
    return std::make_shared<Sdl_key>(KeyInsert{});
  }

  static std::shared_ptr<Sdl_key> keydelete() {
    return std::make_shared<Sdl_key>(KeyDelete{});
  }

  static std::shared_ptr<Sdl_key> keyhome() {
    return std::make_shared<Sdl_key>(KeyHome{});
  }

  static std::shared_ptr<Sdl_key> keyend() {
    return std::make_shared<Sdl_key>(KeyEnd{});
  }

  static std::shared_ptr<Sdl_key> keypageup() {
    return std::make_shared<Sdl_key>(KeyPageUp{});
  }

  static std::shared_ptr<Sdl_key> keypagedown() {
    return std::make_shared<Sdl_key>(KeyPageDown{});
  }

  static std::shared_ptr<Sdl_key> keyup() {
    return std::make_shared<Sdl_key>(KeyUp{});
  }

  static std::shared_ptr<Sdl_key> keydown() {
    return std::make_shared<Sdl_key>(KeyDown{});
  }

  static std::shared_ptr<Sdl_key> keyleft() {
    return std::make_shared<Sdl_key>(KeyLeft{});
  }

  static std::shared_ptr<Sdl_key> keyright() {
    return std::make_shared<Sdl_key>(KeyRight{});
  }

  static std::shared_ptr<Sdl_key> keyshift() {
    return std::make_shared<Sdl_key>(KeyShift{});
  }

  static std::shared_ptr<Sdl_key> keyctrl() {
    return std::make_shared<Sdl_key>(KeyCtrl{});
  }

  static std::shared_ptr<Sdl_key> keyalt() {
    return std::make_shared<Sdl_key>(KeyAlt{});
  }

  static std::shared_ptr<Sdl_key> keygui() {
    return std::make_shared<Sdl_key>(KeyGui{});
  }

  static std::shared_ptr<Sdl_key> keycomma() {
    return std::make_shared<Sdl_key>(KeyComma{});
  }

  static std::shared_ptr<Sdl_key> keyperiod() {
    return std::make_shared<Sdl_key>(KeyPeriod{});
  }

  static std::shared_ptr<Sdl_key> keyslash() {
    return std::make_shared<Sdl_key>(KeySlash{});
  }

  static std::shared_ptr<Sdl_key> keysemicolon() {
    return std::make_shared<Sdl_key>(KeySemicolon{});
  }

  static std::shared_ptr<Sdl_key> keyquote() {
    return std::make_shared<Sdl_key>(KeyQuote{});
  }

  static std::shared_ptr<Sdl_key> keyleftbracket() {
    return std::make_shared<Sdl_key>(KeyLeftBracket{});
  }

  static std::shared_ptr<Sdl_key> keyrightbracket() {
    return std::make_shared<Sdl_key>(KeyRightBracket{});
  }

  static std::shared_ptr<Sdl_key> keybackslash() {
    return std::make_shared<Sdl_key>(KeyBackslash{});
  }

  static std::shared_ptr<Sdl_key> keyminus() {
    return std::make_shared<Sdl_key>(KeyMinus{});
  }

  static std::shared_ptr<Sdl_key> keyequals() {
    return std::make_shared<Sdl_key>(KeyEquals{});
  }

  static std::shared_ptr<Sdl_key> keybackquote() {
    return std::make_shared<Sdl_key>(KeyBackquote{});
  }

  static std::shared_ptr<Sdl_key> keycapslock() {
    return std::make_shared<Sdl_key>(KeyCapsLock{});
  }

  static std::shared_ptr<Sdl_key> keynumlock() {
    return std::make_shared<Sdl_key>(KeyNumLock{});
  }

  static std::shared_ptr<Sdl_key> keyscrolllock() {
    return std::make_shared<Sdl_key>(KeyScrollLock{});
  }

  static std::shared_ptr<Sdl_key> keyprintscreen() {
    return std::make_shared<Sdl_key>(KeyPrintScreen{});
  }

  static std::shared_ptr<Sdl_key> keypause() {
    return std::make_shared<Sdl_key>(KeyPause{});
  }

  static std::shared_ptr<Sdl_key> keymenu() {
    return std::make_shared<Sdl_key>(KeyMenu{});
  }

  static std::shared_ptr<Sdl_key> keyf1() {
    return std::make_shared<Sdl_key>(KeyF1{});
  }

  static std::shared_ptr<Sdl_key> keyf2() {
    return std::make_shared<Sdl_key>(KeyF2{});
  }

  static std::shared_ptr<Sdl_key> keyf3() {
    return std::make_shared<Sdl_key>(KeyF3{});
  }

  static std::shared_ptr<Sdl_key> keyf4() {
    return std::make_shared<Sdl_key>(KeyF4{});
  }

  static std::shared_ptr<Sdl_key> keyf5() {
    return std::make_shared<Sdl_key>(KeyF5{});
  }

  static std::shared_ptr<Sdl_key> keyf6() {
    return std::make_shared<Sdl_key>(KeyF6{});
  }

  static std::shared_ptr<Sdl_key> keyf7() {
    return std::make_shared<Sdl_key>(KeyF7{});
  }

  static std::shared_ptr<Sdl_key> keyf8() {
    return std::make_shared<Sdl_key>(KeyF8{});
  }

  static std::shared_ptr<Sdl_key> keyf9() {
    return std::make_shared<Sdl_key>(KeyF9{});
  }

  static std::shared_ptr<Sdl_key> keyf10() {
    return std::make_shared<Sdl_key>(KeyF10{});
  }

  static std::shared_ptr<Sdl_key> keyf11() {
    return std::make_shared<Sdl_key>(KeyF11{});
  }

  static std::shared_ptr<Sdl_key> keyf12() {
    return std::make_shared<Sdl_key>(KeyF12{});
  }

  static std::shared_ptr<Sdl_key> keya() {
    return std::make_shared<Sdl_key>(KeyA{});
  }

  static std::shared_ptr<Sdl_key> keyb() {
    return std::make_shared<Sdl_key>(KeyB{});
  }

  static std::shared_ptr<Sdl_key> keyc() {
    return std::make_shared<Sdl_key>(KeyC{});
  }

  static std::shared_ptr<Sdl_key> keyd() {
    return std::make_shared<Sdl_key>(KeyD{});
  }

  static std::shared_ptr<Sdl_key> keye() {
    return std::make_shared<Sdl_key>(KeyE{});
  }

  static std::shared_ptr<Sdl_key> keyf() {
    return std::make_shared<Sdl_key>(KeyF{});
  }

  static std::shared_ptr<Sdl_key> keyg() {
    return std::make_shared<Sdl_key>(KeyG{});
  }

  static std::shared_ptr<Sdl_key> keyh() {
    return std::make_shared<Sdl_key>(KeyH{});
  }

  static std::shared_ptr<Sdl_key> keyi() {
    return std::make_shared<Sdl_key>(KeyI{});
  }

  static std::shared_ptr<Sdl_key> keyj() {
    return std::make_shared<Sdl_key>(KeyJ{});
  }

  static std::shared_ptr<Sdl_key> keyk() {
    return std::make_shared<Sdl_key>(KeyK{});
  }

  static std::shared_ptr<Sdl_key> keyl() {
    return std::make_shared<Sdl_key>(KeyL{});
  }

  static std::shared_ptr<Sdl_key> keym() {
    return std::make_shared<Sdl_key>(KeyM{});
  }

  static std::shared_ptr<Sdl_key> keyn() {
    return std::make_shared<Sdl_key>(KeyN{});
  }

  static std::shared_ptr<Sdl_key> keyo() {
    return std::make_shared<Sdl_key>(KeyO{});
  }

  static std::shared_ptr<Sdl_key> keyp() {
    return std::make_shared<Sdl_key>(KeyP{});
  }

  static std::shared_ptr<Sdl_key> keyq() {
    return std::make_shared<Sdl_key>(KeyQ{});
  }

  static std::shared_ptr<Sdl_key> keyr() {
    return std::make_shared<Sdl_key>(KeyR{});
  }

  static std::shared_ptr<Sdl_key> keys() {
    return std::make_shared<Sdl_key>(KeyS{});
  }

  static std::shared_ptr<Sdl_key> keyt() {
    return std::make_shared<Sdl_key>(KeyT{});
  }

  static std::shared_ptr<Sdl_key> keyu() {
    return std::make_shared<Sdl_key>(KeyU{});
  }

  static std::shared_ptr<Sdl_key> keyv() {
    return std::make_shared<Sdl_key>(KeyV{});
  }

  static std::shared_ptr<Sdl_key> keyw() {
    return std::make_shared<Sdl_key>(KeyW{});
  }

  static std::shared_ptr<Sdl_key> keyx() {
    return std::make_shared<Sdl_key>(KeyX{});
  }

  static std::shared_ptr<Sdl_key> keyy() {
    return std::make_shared<Sdl_key>(KeyY{});
  }

  static std::shared_ptr<Sdl_key> keyz() {
    return std::make_shared<Sdl_key>(KeyZ{});
  }

  static std::shared_ptr<Sdl_key> keydigit0() {
    return std::make_shared<Sdl_key>(KeyDigit0{});
  }

  static std::shared_ptr<Sdl_key> keydigit1() {
    return std::make_shared<Sdl_key>(KeyDigit1{});
  }

  static std::shared_ptr<Sdl_key> keydigit2() {
    return std::make_shared<Sdl_key>(KeyDigit2{});
  }

  static std::shared_ptr<Sdl_key> keydigit3() {
    return std::make_shared<Sdl_key>(KeyDigit3{});
  }

  static std::shared_ptr<Sdl_key> keydigit4() {
    return std::make_shared<Sdl_key>(KeyDigit4{});
  }

  static std::shared_ptr<Sdl_key> keydigit5() {
    return std::make_shared<Sdl_key>(KeyDigit5{});
  }

  static std::shared_ptr<Sdl_key> keydigit6() {
    return std::make_shared<Sdl_key>(KeyDigit6{});
  }

  static std::shared_ptr<Sdl_key> keydigit7() {
    return std::make_shared<Sdl_key>(KeyDigit7{});
  }

  static std::shared_ptr<Sdl_key> keydigit8() {
    return std::make_shared<Sdl_key>(KeyDigit8{});
  }

  static std::shared_ptr<Sdl_key> keydigit9() {
    return std::make_shared<Sdl_key>(KeyDigit9{});
  }

  static std::shared_ptr<Sdl_key> keyother(unsigned int a0) {
    return std::make_shared<Sdl_key>(KeyOther{std::move(a0)});
  }

  static std::unique_ptr<Sdl_key> keyescape_uptr() {
    return std::make_unique<Sdl_key>(KeyEscape{});
  }

  static std::unique_ptr<Sdl_key> keyreturn_uptr() {
    return std::make_unique<Sdl_key>(KeyReturn{});
  }

  static std::unique_ptr<Sdl_key> keyspace_uptr() {
    return std::make_unique<Sdl_key>(KeySpace{});
  }

  static std::unique_ptr<Sdl_key> keytab_uptr() {
    return std::make_unique<Sdl_key>(KeyTab{});
  }

  static std::unique_ptr<Sdl_key> keybackspace_uptr() {
    return std::make_unique<Sdl_key>(KeyBackspace{});
  }

  static std::unique_ptr<Sdl_key> keyinsert_uptr() {
    return std::make_unique<Sdl_key>(KeyInsert{});
  }

  static std::unique_ptr<Sdl_key> keydelete_uptr() {
    return std::make_unique<Sdl_key>(KeyDelete{});
  }

  static std::unique_ptr<Sdl_key> keyhome_uptr() {
    return std::make_unique<Sdl_key>(KeyHome{});
  }

  static std::unique_ptr<Sdl_key> keyend_uptr() {
    return std::make_unique<Sdl_key>(KeyEnd{});
  }

  static std::unique_ptr<Sdl_key> keypageup_uptr() {
    return std::make_unique<Sdl_key>(KeyPageUp{});
  }

  static std::unique_ptr<Sdl_key> keypagedown_uptr() {
    return std::make_unique<Sdl_key>(KeyPageDown{});
  }

  static std::unique_ptr<Sdl_key> keyup_uptr() {
    return std::make_unique<Sdl_key>(KeyUp{});
  }

  static std::unique_ptr<Sdl_key> keydown_uptr() {
    return std::make_unique<Sdl_key>(KeyDown{});
  }

  static std::unique_ptr<Sdl_key> keyleft_uptr() {
    return std::make_unique<Sdl_key>(KeyLeft{});
  }

  static std::unique_ptr<Sdl_key> keyright_uptr() {
    return std::make_unique<Sdl_key>(KeyRight{});
  }

  static std::unique_ptr<Sdl_key> keyshift_uptr() {
    return std::make_unique<Sdl_key>(KeyShift{});
  }

  static std::unique_ptr<Sdl_key> keyctrl_uptr() {
    return std::make_unique<Sdl_key>(KeyCtrl{});
  }

  static std::unique_ptr<Sdl_key> keyalt_uptr() {
    return std::make_unique<Sdl_key>(KeyAlt{});
  }

  static std::unique_ptr<Sdl_key> keygui_uptr() {
    return std::make_unique<Sdl_key>(KeyGui{});
  }

  static std::unique_ptr<Sdl_key> keycomma_uptr() {
    return std::make_unique<Sdl_key>(KeyComma{});
  }

  static std::unique_ptr<Sdl_key> keyperiod_uptr() {
    return std::make_unique<Sdl_key>(KeyPeriod{});
  }

  static std::unique_ptr<Sdl_key> keyslash_uptr() {
    return std::make_unique<Sdl_key>(KeySlash{});
  }

  static std::unique_ptr<Sdl_key> keysemicolon_uptr() {
    return std::make_unique<Sdl_key>(KeySemicolon{});
  }

  static std::unique_ptr<Sdl_key> keyquote_uptr() {
    return std::make_unique<Sdl_key>(KeyQuote{});
  }

  static std::unique_ptr<Sdl_key> keyleftbracket_uptr() {
    return std::make_unique<Sdl_key>(KeyLeftBracket{});
  }

  static std::unique_ptr<Sdl_key> keyrightbracket_uptr() {
    return std::make_unique<Sdl_key>(KeyRightBracket{});
  }

  static std::unique_ptr<Sdl_key> keybackslash_uptr() {
    return std::make_unique<Sdl_key>(KeyBackslash{});
  }

  static std::unique_ptr<Sdl_key> keyminus_uptr() {
    return std::make_unique<Sdl_key>(KeyMinus{});
  }

  static std::unique_ptr<Sdl_key> keyequals_uptr() {
    return std::make_unique<Sdl_key>(KeyEquals{});
  }

  static std::unique_ptr<Sdl_key> keybackquote_uptr() {
    return std::make_unique<Sdl_key>(KeyBackquote{});
  }

  static std::unique_ptr<Sdl_key> keycapslock_uptr() {
    return std::make_unique<Sdl_key>(KeyCapsLock{});
  }

  static std::unique_ptr<Sdl_key> keynumlock_uptr() {
    return std::make_unique<Sdl_key>(KeyNumLock{});
  }

  static std::unique_ptr<Sdl_key> keyscrolllock_uptr() {
    return std::make_unique<Sdl_key>(KeyScrollLock{});
  }

  static std::unique_ptr<Sdl_key> keyprintscreen_uptr() {
    return std::make_unique<Sdl_key>(KeyPrintScreen{});
  }

  static std::unique_ptr<Sdl_key> keypause_uptr() {
    return std::make_unique<Sdl_key>(KeyPause{});
  }

  static std::unique_ptr<Sdl_key> keymenu_uptr() {
    return std::make_unique<Sdl_key>(KeyMenu{});
  }

  static std::unique_ptr<Sdl_key> keyf1_uptr() {
    return std::make_unique<Sdl_key>(KeyF1{});
  }

  static std::unique_ptr<Sdl_key> keyf2_uptr() {
    return std::make_unique<Sdl_key>(KeyF2{});
  }

  static std::unique_ptr<Sdl_key> keyf3_uptr() {
    return std::make_unique<Sdl_key>(KeyF3{});
  }

  static std::unique_ptr<Sdl_key> keyf4_uptr() {
    return std::make_unique<Sdl_key>(KeyF4{});
  }

  static std::unique_ptr<Sdl_key> keyf5_uptr() {
    return std::make_unique<Sdl_key>(KeyF5{});
  }

  static std::unique_ptr<Sdl_key> keyf6_uptr() {
    return std::make_unique<Sdl_key>(KeyF6{});
  }

  static std::unique_ptr<Sdl_key> keyf7_uptr() {
    return std::make_unique<Sdl_key>(KeyF7{});
  }

  static std::unique_ptr<Sdl_key> keyf8_uptr() {
    return std::make_unique<Sdl_key>(KeyF8{});
  }

  static std::unique_ptr<Sdl_key> keyf9_uptr() {
    return std::make_unique<Sdl_key>(KeyF9{});
  }

  static std::unique_ptr<Sdl_key> keyf10_uptr() {
    return std::make_unique<Sdl_key>(KeyF10{});
  }

  static std::unique_ptr<Sdl_key> keyf11_uptr() {
    return std::make_unique<Sdl_key>(KeyF11{});
  }

  static std::unique_ptr<Sdl_key> keyf12_uptr() {
    return std::make_unique<Sdl_key>(KeyF12{});
  }

  static std::unique_ptr<Sdl_key> keya_uptr() {
    return std::make_unique<Sdl_key>(KeyA{});
  }

  static std::unique_ptr<Sdl_key> keyb_uptr() {
    return std::make_unique<Sdl_key>(KeyB{});
  }

  static std::unique_ptr<Sdl_key> keyc_uptr() {
    return std::make_unique<Sdl_key>(KeyC{});
  }

  static std::unique_ptr<Sdl_key> keyd_uptr() {
    return std::make_unique<Sdl_key>(KeyD{});
  }

  static std::unique_ptr<Sdl_key> keye_uptr() {
    return std::make_unique<Sdl_key>(KeyE{});
  }

  static std::unique_ptr<Sdl_key> keyf_uptr() {
    return std::make_unique<Sdl_key>(KeyF{});
  }

  static std::unique_ptr<Sdl_key> keyg_uptr() {
    return std::make_unique<Sdl_key>(KeyG{});
  }

  static std::unique_ptr<Sdl_key> keyh_uptr() {
    return std::make_unique<Sdl_key>(KeyH{});
  }

  static std::unique_ptr<Sdl_key> keyi_uptr() {
    return std::make_unique<Sdl_key>(KeyI{});
  }

  static std::unique_ptr<Sdl_key> keyj_uptr() {
    return std::make_unique<Sdl_key>(KeyJ{});
  }

  static std::unique_ptr<Sdl_key> keyk_uptr() {
    return std::make_unique<Sdl_key>(KeyK{});
  }

  static std::unique_ptr<Sdl_key> keyl_uptr() {
    return std::make_unique<Sdl_key>(KeyL{});
  }

  static std::unique_ptr<Sdl_key> keym_uptr() {
    return std::make_unique<Sdl_key>(KeyM{});
  }

  static std::unique_ptr<Sdl_key> keyn_uptr() {
    return std::make_unique<Sdl_key>(KeyN{});
  }

  static std::unique_ptr<Sdl_key> keyo_uptr() {
    return std::make_unique<Sdl_key>(KeyO{});
  }

  static std::unique_ptr<Sdl_key> keyp_uptr() {
    return std::make_unique<Sdl_key>(KeyP{});
  }

  static std::unique_ptr<Sdl_key> keyq_uptr() {
    return std::make_unique<Sdl_key>(KeyQ{});
  }

  static std::unique_ptr<Sdl_key> keyr_uptr() {
    return std::make_unique<Sdl_key>(KeyR{});
  }

  static std::unique_ptr<Sdl_key> keys_uptr() {
    return std::make_unique<Sdl_key>(KeyS{});
  }

  static std::unique_ptr<Sdl_key> keyt_uptr() {
    return std::make_unique<Sdl_key>(KeyT{});
  }

  static std::unique_ptr<Sdl_key> keyu_uptr() {
    return std::make_unique<Sdl_key>(KeyU{});
  }

  static std::unique_ptr<Sdl_key> keyv_uptr() {
    return std::make_unique<Sdl_key>(KeyV{});
  }

  static std::unique_ptr<Sdl_key> keyw_uptr() {
    return std::make_unique<Sdl_key>(KeyW{});
  }

  static std::unique_ptr<Sdl_key> keyx_uptr() {
    return std::make_unique<Sdl_key>(KeyX{});
  }

  static std::unique_ptr<Sdl_key> keyy_uptr() {
    return std::make_unique<Sdl_key>(KeyY{});
  }

  static std::unique_ptr<Sdl_key> keyz_uptr() {
    return std::make_unique<Sdl_key>(KeyZ{});
  }

  static std::unique_ptr<Sdl_key> keydigit0_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit0{});
  }

  static std::unique_ptr<Sdl_key> keydigit1_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit1{});
  }

  static std::unique_ptr<Sdl_key> keydigit2_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit2{});
  }

  static std::unique_ptr<Sdl_key> keydigit3_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit3{});
  }

  static std::unique_ptr<Sdl_key> keydigit4_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit4{});
  }

  static std::unique_ptr<Sdl_key> keydigit5_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit5{});
  }

  static std::unique_ptr<Sdl_key> keydigit6_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit6{});
  }

  static std::unique_ptr<Sdl_key> keydigit7_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit7{});
  }

  static std::unique_ptr<Sdl_key> keydigit8_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit8{});
  }

  static std::unique_ptr<Sdl_key> keydigit9_uptr() {
    return std::make_unique<Sdl_key>(KeyDigit9{});
  }

  static std::unique_ptr<Sdl_key> keyother_uptr(unsigned int a0) {
    return std::make_unique<Sdl_key>(KeyOther{std::move(a0)});
  }

  // MANIPULATORS
  __attribute__((pure)) variant_t &v_mut() { return d_v_; }

  // ACCESSORS
  __attribute__((pure)) const variant_t &v() const { return d_v_; }
};

struct Sdl_mouse_button {
  // TYPES
  struct MouseLeft {};

  struct MouseMiddle {};

  struct MouseRight {};

  struct MouseX1 {};

  struct MouseX2 {};

  struct MouseOther {
    unsigned int d_a0;
  };

  using variant_t = std::variant<MouseLeft, MouseMiddle, MouseRight, MouseX1,
                                 MouseX2, MouseOther>;

private:
  // DATA
  variant_t d_v_;

public:
  // CREATORS
  explicit Sdl_mouse_button(MouseLeft _v) : d_v_(std::move(_v)) {}

  explicit Sdl_mouse_button(MouseMiddle _v) : d_v_(std::move(_v)) {}

  explicit Sdl_mouse_button(MouseRight _v) : d_v_(std::move(_v)) {}

  explicit Sdl_mouse_button(MouseX1 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_mouse_button(MouseX2 _v) : d_v_(std::move(_v)) {}

  explicit Sdl_mouse_button(MouseOther _v) : d_v_(std::move(_v)) {}

  static std::shared_ptr<Sdl_mouse_button> mouseleft() {
    return std::make_shared<Sdl_mouse_button>(MouseLeft{});
  }

  static std::shared_ptr<Sdl_mouse_button> mousemiddle() {
    return std::make_shared<Sdl_mouse_button>(MouseMiddle{});
  }

  static std::shared_ptr<Sdl_mouse_button> mouseright() {
    return std::make_shared<Sdl_mouse_button>(MouseRight{});
  }

  static std::shared_ptr<Sdl_mouse_button> mousex1() {
    return std::make_shared<Sdl_mouse_button>(MouseX1{});
  }

  static std::shared_ptr<Sdl_mouse_button> mousex2() {
    return std::make_shared<Sdl_mouse_button>(MouseX2{});
  }

  static std::shared_ptr<Sdl_mouse_button> mouseother(unsigned int a0) {
    return std::make_shared<Sdl_mouse_button>(MouseOther{std::move(a0)});
  }

  static std::unique_ptr<Sdl_mouse_button> mouseleft_uptr() {
    return std::make_unique<Sdl_mouse_button>(MouseLeft{});
  }

  static std::unique_ptr<Sdl_mouse_button> mousemiddle_uptr() {
    return std::make_unique<Sdl_mouse_button>(MouseMiddle{});
  }

  static std::unique_ptr<Sdl_mouse_button> mouseright_uptr() {
    return std::make_unique<Sdl_mouse_button>(MouseRight{});
  }

  static std::unique_ptr<Sdl_mouse_button> mousex1_uptr() {
    return std::make_unique<Sdl_mouse_button>(MouseX1{});
  }

  static std::unique_ptr<Sdl_mouse_button> mousex2_uptr() {
    return std::make_unique<Sdl_mouse_button>(MouseX2{});
  }

  static std::unique_ptr<Sdl_mouse_button> mouseother_uptr(unsigned int a0) {
    return std::make_unique<Sdl_mouse_button>(MouseOther{std::move(a0)});
  }

  // MANIPULATORS
  __attribute__((pure)) variant_t &v_mut() { return d_v_; }

  // ACCESSORS
  __attribute__((pure)) const variant_t &v() const { return d_v_; }
};

struct Sdl_event {
  // TYPES
  struct EventNone {};

  struct EventQuit {};

  struct EventKeyDown {
    std::shared_ptr<Sdl_key> d_a0;
  };

  struct EventKeyUp {
    std::shared_ptr<Sdl_key> d_a0;
  };

  struct EventMouseMotion {
    std::pair<unsigned int, unsigned int> d_a0;
  };

  struct EventMouseButtonDown {
    std::shared_ptr<Sdl_mouse_button> d_a0;
    std::pair<unsigned int, unsigned int> d_a1;
  };

  struct EventMouseButtonUp {
    std::shared_ptr<Sdl_mouse_button> d_a0;
    std::pair<unsigned int, unsigned int> d_a1;
  };

  using variant_t =
      std::variant<EventNone, EventQuit, EventKeyDown, EventKeyUp,
                   EventMouseMotion, EventMouseButtonDown, EventMouseButtonUp>;

private:
  // DATA
  variant_t d_v_;

public:
  // CREATORS
  explicit Sdl_event(EventNone _v) : d_v_(std::move(_v)) {}

  explicit Sdl_event(EventQuit _v) : d_v_(std::move(_v)) {}

  explicit Sdl_event(EventKeyDown _v) : d_v_(std::move(_v)) {}

  explicit Sdl_event(EventKeyUp _v) : d_v_(std::move(_v)) {}

  explicit Sdl_event(EventMouseMotion _v) : d_v_(std::move(_v)) {}

  explicit Sdl_event(EventMouseButtonDown _v) : d_v_(std::move(_v)) {}

  explicit Sdl_event(EventMouseButtonUp _v) : d_v_(std::move(_v)) {}

  static std::shared_ptr<Sdl_event> eventnone() {
    return std::make_shared<Sdl_event>(EventNone{});
  }

  static std::shared_ptr<Sdl_event> eventquit() {
    return std::make_shared<Sdl_event>(EventQuit{});
  }

  static std::shared_ptr<Sdl_event>
  eventkeydown(const std::shared_ptr<Sdl_key> &a0) {
    return std::make_shared<Sdl_event>(EventKeyDown{a0});
  }

  static std::shared_ptr<Sdl_event>
  eventkeydown(std::shared_ptr<Sdl_key> &&a0) {
    return std::make_shared<Sdl_event>(EventKeyDown{std::move(a0)});
  }

  static std::shared_ptr<Sdl_event>
  eventkeyup(const std::shared_ptr<Sdl_key> &a0) {
    return std::make_shared<Sdl_event>(EventKeyUp{a0});
  }

  static std::shared_ptr<Sdl_event> eventkeyup(std::shared_ptr<Sdl_key> &&a0) {
    return std::make_shared<Sdl_event>(EventKeyUp{std::move(a0)});
  }

  static std::shared_ptr<Sdl_event>
  eventmousemotion(std::pair<unsigned int, unsigned int> a0) {
    return std::make_shared<Sdl_event>(EventMouseMotion{std::move(a0)});
  }

  static std::shared_ptr<Sdl_event>
  eventmousebuttondown(const std::shared_ptr<Sdl_mouse_button> &a0,
                       std::pair<unsigned int, unsigned int> a1) {
    return std::make_shared<Sdl_event>(EventMouseButtonDown{a0, std::move(a1)});
  }

  static std::shared_ptr<Sdl_event>
  eventmousebuttondown(std::shared_ptr<Sdl_mouse_button> &&a0,
                       std::pair<unsigned int, unsigned int> a1) {
    return std::make_shared<Sdl_event>(
        EventMouseButtonDown{std::move(a0), std::move(a1)});
  }

  static std::shared_ptr<Sdl_event>
  eventmousebuttonup(const std::shared_ptr<Sdl_mouse_button> &a0,
                     std::pair<unsigned int, unsigned int> a1) {
    return std::make_shared<Sdl_event>(EventMouseButtonUp{a0, std::move(a1)});
  }

  static std::shared_ptr<Sdl_event>
  eventmousebuttonup(std::shared_ptr<Sdl_mouse_button> &&a0,
                     std::pair<unsigned int, unsigned int> a1) {
    return std::make_shared<Sdl_event>(
        EventMouseButtonUp{std::move(a0), std::move(a1)});
  }

  static std::unique_ptr<Sdl_event> eventnone_uptr() {
    return std::make_unique<Sdl_event>(EventNone{});
  }

  static std::unique_ptr<Sdl_event> eventquit_uptr() {
    return std::make_unique<Sdl_event>(EventQuit{});
  }

  static std::unique_ptr<Sdl_event>
  eventkeydown_uptr(const std::shared_ptr<Sdl_key> &a0) {
    return std::make_unique<Sdl_event>(EventKeyDown{a0});
  }

  static std::unique_ptr<Sdl_event>
  eventkeydown_uptr(std::shared_ptr<Sdl_key> &&a0) {
    return std::make_unique<Sdl_event>(EventKeyDown{std::move(a0)});
  }

  static std::unique_ptr<Sdl_event>
  eventkeyup_uptr(const std::shared_ptr<Sdl_key> &a0) {
    return std::make_unique<Sdl_event>(EventKeyUp{a0});
  }

  static std::unique_ptr<Sdl_event>
  eventkeyup_uptr(std::shared_ptr<Sdl_key> &&a0) {
    return std::make_unique<Sdl_event>(EventKeyUp{std::move(a0)});
  }

  static std::unique_ptr<Sdl_event>
  eventmousemotion_uptr(std::pair<unsigned int, unsigned int> a0) {
    return std::make_unique<Sdl_event>(EventMouseMotion{std::move(a0)});
  }

  static std::unique_ptr<Sdl_event>
  eventmousebuttondown_uptr(const std::shared_ptr<Sdl_mouse_button> &a0,
                            std::pair<unsigned int, unsigned int> a1) {
    return std::make_unique<Sdl_event>(EventMouseButtonDown{a0, std::move(a1)});
  }

  static std::unique_ptr<Sdl_event>
  eventmousebuttondown_uptr(std::shared_ptr<Sdl_mouse_button> &&a0,
                            std::pair<unsigned int, unsigned int> a1) {
    return std::make_unique<Sdl_event>(
        EventMouseButtonDown{std::move(a0), std::move(a1)});
  }

  static std::unique_ptr<Sdl_event>
  eventmousebuttonup_uptr(const std::shared_ptr<Sdl_mouse_button> &a0,
                          std::pair<unsigned int, unsigned int> a1) {
    return std::make_unique<Sdl_event>(EventMouseButtonUp{a0, std::move(a1)});
  }

  static std::unique_ptr<Sdl_event>
  eventmousebuttonup_uptr(std::shared_ptr<Sdl_mouse_button> &&a0,
                          std::pair<unsigned int, unsigned int> a1) {
    return std::make_unique<Sdl_event>(
        EventMouseButtonUp{std::move(a0), std::move(a1)});
  }

  // MANIPULATORS
  __attribute__((pure)) variant_t &v_mut() { return d_v_; }

  // ACCESSORS
  __attribute__((pure)) const variant_t &v() const { return d_v_; }
};

struct SDLDefs {
  static std::shared_ptr<List<unsigned int>>
  nat_digit_list_aux(const unsigned int fuel, const unsigned int n);
  static std::shared_ptr<List<unsigned int>>
  nat_digit_list(const unsigned int n);
  static inline const unsigned int sdl_scancode_mask = Nat::pow(2u, 30u);
  static inline const unsigned int sdl_keycode_up =
      (SDLDefs::sdl_scancode_mask + 82u);
  static inline const unsigned int sdl_keycode_down =
      (SDLDefs::sdl_scancode_mask + 81u);
  static inline const unsigned int sdl_keycode_left =
      (SDLDefs::sdl_scancode_mask + 80u);
  static inline const unsigned int sdl_keycode_right =
      (SDLDefs::sdl_scancode_mask + 79u);
  static inline const unsigned int sdl_keycode_insert =
      (SDLDefs::sdl_scancode_mask + 73u);
  static inline const unsigned int sdl_keycode_home =
      (SDLDefs::sdl_scancode_mask + 74u);
  static inline const unsigned int sdl_keycode_pageup =
      (SDLDefs::sdl_scancode_mask + 75u);
  static inline const unsigned int sdl_keycode_delete =
      (SDLDefs::sdl_scancode_mask + 76u);
  static inline const unsigned int sdl_keycode_end =
      (SDLDefs::sdl_scancode_mask + 77u);
  static inline const unsigned int sdl_keycode_pagedown =
      (SDLDefs::sdl_scancode_mask + 78u);
  static inline const unsigned int sdl_keycode_f1 =
      (SDLDefs::sdl_scancode_mask + 58u);
  static inline const unsigned int sdl_keycode_f2 =
      (SDLDefs::sdl_scancode_mask + 59u);
  static inline const unsigned int sdl_keycode_f3 =
      (SDLDefs::sdl_scancode_mask + 60u);
  static inline const unsigned int sdl_keycode_f4 =
      (SDLDefs::sdl_scancode_mask + 61u);
  static inline const unsigned int sdl_keycode_f5 =
      (SDLDefs::sdl_scancode_mask + 62u);
  static inline const unsigned int sdl_keycode_f6 =
      (SDLDefs::sdl_scancode_mask + 63u);
  static inline const unsigned int sdl_keycode_f7 =
      (SDLDefs::sdl_scancode_mask + 64u);
  static inline const unsigned int sdl_keycode_f8 =
      (SDLDefs::sdl_scancode_mask + 65u);
  static inline const unsigned int sdl_keycode_f9 =
      (SDLDefs::sdl_scancode_mask + 66u);
  static inline const unsigned int sdl_keycode_f10 =
      (SDLDefs::sdl_scancode_mask + 67u);
  static inline const unsigned int sdl_keycode_f11 =
      (SDLDefs::sdl_scancode_mask + 68u);
  static inline const unsigned int sdl_keycode_f12 =
      (SDLDefs::sdl_scancode_mask + 69u);
  static inline const unsigned int sdl_keycode_capslock =
      (SDLDefs::sdl_scancode_mask + 57u);
  static inline const unsigned int sdl_keycode_printscreen =
      (SDLDefs::sdl_scancode_mask + 70u);
  static inline const unsigned int sdl_keycode_scrolllock =
      (SDLDefs::sdl_scancode_mask + 71u);
  static inline const unsigned int sdl_keycode_pause =
      (SDLDefs::sdl_scancode_mask + 72u);
  static inline const unsigned int sdl_keycode_numlock =
      (SDLDefs::sdl_scancode_mask + 83u);
  static inline const unsigned int sdl_keycode_menu =
      (SDLDefs::sdl_scancode_mask + 118u);
  static inline const unsigned int sdl_keycode_lshift =
      (SDLDefs::sdl_scancode_mask + 225u);
  static inline const unsigned int sdl_keycode_rshift =
      (SDLDefs::sdl_scancode_mask + 229u);
  static inline const unsigned int sdl_keycode_lctrl =
      (SDLDefs::sdl_scancode_mask + 224u);
  static inline const unsigned int sdl_keycode_rctrl =
      (SDLDefs::sdl_scancode_mask + 228u);
  static inline const unsigned int sdl_keycode_lalt =
      (SDLDefs::sdl_scancode_mask + 226u);
  static inline const unsigned int sdl_keycode_ralt =
      (SDLDefs::sdl_scancode_mask + 230u);
  static inline const unsigned int sdl_keycode_lgui =
      (SDLDefs::sdl_scancode_mask + 227u);
  static inline const unsigned int sdl_keycode_rgui =
      (SDLDefs::sdl_scancode_mask + 231u);
  static std::shared_ptr<Sdl_key> decode_sdl_key(const unsigned int code);
  static std::shared_ptr<Sdl_mouse_button>
  decode_sdl_mouse_button(const unsigned int code);
  static std::shared_ptr<Sdl_event> decode_sdl_event(const unsigned int kind,
                                                     const unsigned int keycode,
                                                     const unsigned int button,
                                                     const unsigned int x,
                                                     const unsigned int y);
};

struct Decode {
  /// Re-export the pure decoders so they appear in the extracted module.
  static std::shared_ptr<Sdl_key> test_decode_key(const unsigned int _x0);
  static std::shared_ptr<Sdl_mouse_button>
  test_decode_button(const unsigned int _x0);
  static std::shared_ptr<Sdl_event> test_decode_event(const unsigned int _x0,
                                                      const unsigned int _x1,
                                                      const unsigned int _x2,
                                                      const unsigned int _x3,
                                                      const unsigned int _x4);
  static std::shared_ptr<List<unsigned int>>
  test_nat_digit_list(const unsigned int _x0); /// Expose key-code constants so
                                               /// the C++ test can use them.
  static inline const unsigned int mask = SDLDefs::sdl_scancode_mask;
  static inline const unsigned int kc_up = SDLDefs::sdl_keycode_up;
  static inline const unsigned int kc_down = SDLDefs::sdl_keycode_down;
  static inline const unsigned int kc_left = SDLDefs::sdl_keycode_left;
  static inline const unsigned int kc_right = SDLDefs::sdl_keycode_right;
  static inline const unsigned int kc_insert = SDLDefs::sdl_keycode_insert;
  static inline const unsigned int kc_delete = SDLDefs::sdl_keycode_delete;
  static inline const unsigned int kc_home = SDLDefs::sdl_keycode_home;
  static inline const unsigned int kc_end = SDLDefs::sdl_keycode_end;
  static inline const unsigned int kc_pageup = SDLDefs::sdl_keycode_pageup;
  static inline const unsigned int kc_pagedown = SDLDefs::sdl_keycode_pagedown;
  static inline const unsigned int kc_f1 = SDLDefs::sdl_keycode_f1;
  static inline const unsigned int kc_f12 = SDLDefs::sdl_keycode_f12;
  static inline const unsigned int kc_capslock = SDLDefs::sdl_keycode_capslock;
  static inline const unsigned int kc_numlock = SDLDefs::sdl_keycode_numlock;
  static inline const unsigned int kc_scrolllock =
      SDLDefs::sdl_keycode_scrolllock;
  static inline const unsigned int kc_printscreen =
      SDLDefs::sdl_keycode_printscreen;
  static inline const unsigned int kc_pause = SDLDefs::sdl_keycode_pause;
  static inline const unsigned int kc_menu = SDLDefs::sdl_keycode_menu;
  static inline const unsigned int kc_lshift = SDLDefs::sdl_keycode_lshift;
  static inline const unsigned int kc_rshift = SDLDefs::sdl_keycode_rshift;
  static inline const unsigned int kc_lctrl = SDLDefs::sdl_keycode_lctrl;
  static inline const unsigned int kc_rctrl = SDLDefs::sdl_keycode_rctrl;
  static inline const unsigned int kc_lalt = SDLDefs::sdl_keycode_lalt;
  static inline const unsigned int kc_ralt = SDLDefs::sdl_keycode_ralt;
  static inline const unsigned int kc_lgui = SDLDefs::sdl_keycode_lgui;
  static inline const unsigned int kc_rgui = SDLDefs::sdl_keycode_rgui;
};

#endif // INCLUDED_DECODE
