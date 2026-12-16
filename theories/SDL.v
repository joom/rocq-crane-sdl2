(** * SDL extraction mappings for the standard library flavor.

    Re-exports the shared SDL effect definitions from [SDLDefs.v] and maps
    them to the C++ helpers implemented in [sdl_helpers.h]. *)

From Crane Require Extraction.
From Crane Require Import Mapping.Std Monads.ITree.
From Crane Require Import Mapping.Descriptor Mapping.Cpp.
From CraneSDL2 Require Export SDLDefs.
From Corelib Require PrimString.
Import PrimString.PStringNotations.
From Stdlib Require List.
Import List.ListNotations Crane.Cpp.
Local Open Scope pstring_scope.

(** An SDL handle: a raw pointer, named by a typedef in [sdl_helpers.h].
    Copies name one object, which SDL owns until [sdl_destroy]; it is passed
    in a register. *)
Local Definition sdl_handle {T : Type} (cpp : PrimString.string) : TypeMapping T :=
  {| type_headers := ["sdl_helpers.h"];
     type_cpp := Name cpp;
     type_components := [];
     type_copy := BitCopy;
     type_access := MutableHandle HandleByValue;
     type_views := NoViews T;
     type_interface := AbstractInterface;
     type_model := Identity;
     type_lifetime := ExternallyOwned;
     type_release := OrdinaryRelease;
     type_numerals := None |}.

(** The opaque SDL window handle is the helper typedef. *)
#[export] Instance sdl_window_mapping : TypeMapping sdl_window := sdl_handle "sdl_window".

(** The opaque SDL renderer handle is the helper typedef. *)
#[export] Instance sdl_renderer_mapping : TypeMapping sdl_renderer := sdl_handle "sdl_renderer".

(** The opaque SDL texture handle is the helper typedef. *)
#[export] Instance sdl_texture_mapping : TypeMapping sdl_texture := sdl_handle "sdl_texture".

(** An SDL operation: a call of the helper [callee], at the C++ types
    [types], on the arguments named in [args]. *)
Local Definition sdl_call {d : Declaration} (callee : PrimString.string)
  (types : list TypeExpr) (args : list PrimString.string) : OperationMapping d :=
  effect_cpp ["sdl_helpers.h"] args (Structured (Call callee types (List.map Arg args))).

(** The generated event types, which the event decoders in [sdl_helpers.h]
    take as template arguments, by the names Crane gives them. *)
Local Definition event_types : list TypeExpr :=
  [Name "Sdl_key"; Name "Sdl_mouse_button"; Name "Sdl_event"].

#[export] Instance sdl_create_window_mapping : OperationMapping (Ref (@sdl_create_window)) :=
  sdl_call "sdl_create_window" [] ["title"; "w"; "h"].
#[export] Instance sdl_create_renderer_mapping : OperationMapping (Ref (@sdl_create_renderer)) :=
  sdl_call "sdl_create_renderer" [] ["win"].
#[export] Instance sdl_destroy_mapping : OperationMapping (Ref (@sdl_destroy)) :=
  sdl_call "sdl_destroy" [] ["ren"; "win"].
#[export] Instance sdl_set_draw_color_mapping : OperationMapping (Ref (@sdl_set_draw_color)) :=
  sdl_call "sdl_set_draw_color" [] ["ren"; "r"; "g"; "b"].
#[export] Instance sdl_clear_mapping : OperationMapping (Ref (@sdl_clear)) :=
  sdl_call "sdl_clear" [] ["ren"].
#[export] Instance sdl_present_mapping : OperationMapping (Ref (@sdl_present)) :=
  sdl_call "sdl_present" [] ["ren"].
#[export] Instance sdl_fill_rect_mapping : OperationMapping (Ref (@sdl_fill_rect)) :=
  sdl_call "sdl_fill_rect" [] ["ren"; "x"; "y"; "w"; "h"].
#[export] Instance sdl_draw_point_mapping : OperationMapping (Ref (@sdl_draw_point)) :=
  sdl_call "sdl_draw_point" [] ["ren"; "x"; "y"].
#[export] Instance sdl_poll_event_mapping : OperationMapping (Ref sdl_poll_event) :=
  sdl_call "sdl_poll_event" event_types [].
#[export] Instance sdl_get_mouse_position_mapping : OperationMapping (Ref sdl_get_mouse_position) :=
  sdl_call "sdl_get_mouse_position" [] [].
#[export] Instance sdl_get_ticks_mapping : OperationMapping (Ref (@sdl_get_ticks)) :=
  sdl_call "sdl_get_ticks" [] [].
#[export] Instance sdl_delay_mapping : OperationMapping (Ref (@sdl_delay)) :=
  sdl_call "sdl_delay" [] ["ms"].
(** The drained events are returned as the list type Crane generates. *)
#[export] Instance sdl_drain_events_mapping : OperationMapping (Ref (@sdl_drain_events)) :=
  sdl_call "sdl_drain_events" (event_types ++ [ResultType])%list ["filter"].
#[export] Instance sdl_load_texture_mapping : OperationMapping (Ref (@sdl_load_texture)) :=
  sdl_call "sdl_load_texture" [] ["ren"; "path"].
(** The path is only read, so it is taken as a [std::string_view]: a sound
    played again allocates nothing. *)
#[export] Instance sdl_play_sound_mapping : OperationMapping (Ref (@sdl_play_sound)) :=
  effect ["sdl_helpers.h"] ["path"] (Call "sdl_play_sound" [] [Arg "path"]).
#[export] Instance sdl_render_texture_rotated_mapping :
  OperationMapping (Ref (@sdl_render_texture_rotated)) :=
  sdl_call "sdl_render_texture_rotated" []
    ["ren"; "tex"; "cx"; "cy"; "w"; "h"; "angle"; "flip_h"].
