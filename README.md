# rocq-crane-sdl2

SDL2 bindings in Rocq, for C++ extraction via [Crane](https://github.com/joom/crane).

## Overview

This library provides Rocq definitions and Crane extraction mappings for SDL2,
allowing you to write SDL2 applications in Rocq that extract to C++.

It includes:

- **`SDLDefs.v`** -- Shared SDL effect definitions: opaque handle types
  (`sdl_window`, `sdl_renderer`, `sdl_texture`), input types (`sdl_key`,
  `sdl_mouse_button`, `sdl_event`), the `sdlE` effect functor, and smart
  constructors for use with the ITree monad.
- **`SDL.v`** -- Crane extraction mappings that map the Rocq definitions to
  C++ helper functions in `sdl_helpers.h`.
- **`src/sdl_helpers.h`** -- A header-only C++ integration layer wrapping
  SDL2, SDL2_image, and SDL2_mixer.

## Provided operations

| Category   | Operations                                                        |
|------------|-------------------------------------------------------------------|
| Window     | `sdl_create_window`, `sdl_create_renderer`, `sdl_destroy`         |
| Drawing    | `sdl_set_draw_color`, `sdl_clear`, `sdl_present`, `sdl_fill_rect`, `sdl_draw_point` |
| Input      | `sdl_poll_event`, `sdl_get_mouse_position`                        |
| Timing     | `sdl_get_ticks`, `sdl_delay`                                      |
| Textures   | `sdl_load_texture`, `sdl_render_texture_rotated`                  |
| Audio      | `sdl_play_sound`                                                  |

## Usage

Add this library as a dependency (e.g. as a git submodule or via opam pin),
then in your Rocq files:

```coq
From CraneSDL2 Require Import SDL.
```

This re-exports everything from `SDLDefs.v` and registers the extraction
mappings. You can then use the smart constructors (e.g. `sdl_create_window`,
`sdl_fill_rect`, `sdl_poll_event`) inside ITree computations.

This repository currently expects Crane to be available locally at `./crane`
(for example via the included git submodule/worktree) for builds and tests.

When compiling the extracted C++, make sure to:

1. Add `src/` from this library to your compiler include path (`-I`), since
   the generated C++ includes `sdl_helpers.h`
2. Link against SDL2, SDL2_image, and SDL2_mixer (`pkg-config --cflags --libs sdl2 SDL2_image SDL2_mixer`)

You only need to `#include <sdl_helpers.h>` manually if you are writing
additional handwritten C++ that calls the helper API directly.

`sdl_fill_rect` holds back rectangles of one colour and submits them together.
The other helpers submit them when they need to, but handwritten C++ that calls
SDL on the renderer directly must call `sdl_flush()` first.

## Dependencies

- [Rocq](https://rocq-prover.org/) 9.3
- [Crane](https://github.com/joom/crane) (extraction plugin), currently used
  from the local `./crane` submodule/worktree in this repository
- Clang 22 or higher (the extracted code is C++26)
- SDL2, SDL2_image, SDL2_mixer (C libraries, for compiling extracted code)

## Development / Testing

This repository includes a small test suite for the pure SDL decoders and the
SDL helper integration layer.

- `make check` builds the Rocq package
- `make test` extracts the tests, updates the checked-in C++, and runs them

If `crane/` is not present locally, initialize it first:

```sh
git submodule update --init
```

## License

MIT
