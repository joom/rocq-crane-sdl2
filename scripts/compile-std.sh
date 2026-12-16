#!/bin/bash
# Compile C++ test files with Crane runtime headers.
# Usage: compile-std.sh <project_root> output.exe source1.cpp source2.cpp ...

set -e

PROJECT_ROOT="$(cd "$1" && pwd -P)"
shift

if [[ "$PROJECT_ROOT" == */_build/default ]]; then
    PROJECT_ROOT="${PROJECT_ROOT%/_build/default}"
fi

CRANE_CPP="$PROJECT_ROOT/crane/theories/cpp"

OUTPUT="$1"
shift
SOURCES="$@"

OPT_LEVEL="${CRANE_CPP_OPTIMIZATION:-O0}"
# Crane's generated code and runtime headers are C++26 (Clang 22 or higher).
CPP_STD="${CRANE_CPP_STD:-c++2c}"

HB_LLVM="${HB_LLVM:-/opt/homebrew/opt/llvm}"

if [ -d "$HB_LLVM" ]; then
    CXX="$HB_LLVM/bin/clang++"
    SYSROOT_FLAGS=()
    if [ "$(uname)" = "Darwin" ]; then
        SDK="${SDKROOT:-$(xcrun --show-sdk-path 2>/dev/null)}"
        if [ -n "$SDK" ] && [ -d "$SDK" ]; then
            SYSROOT_FLAGS=(-isysroot "$SDK")
        fi
    fi
    CXX_FLAGS=(
        -std="$CPP_STD"
        -"$OPT_LEVEL"
        -fbracket-depth=1024
        "${SYSROOT_FLAGS[@]}"
        -I .
        -I "$CRANE_CPP"
        -nostdlib++
        -stdlib=libc++
        -I"$HB_LLVM/include/c++/v1"
    )
    LINK_FLAGS=(
        -L"$HB_LLVM/lib"
        -L"$HB_LLVM/lib/c++"
        -Wl,-rpath,"$HB_LLVM/lib"
        -Wl,-rpath,"$HB_LLVM/lib/c++"
        -lc++ -lc++abi
    )
else
    CXX="${CXX:-clang++}"
    CXX_FLAGS=(
        -std="$CPP_STD"
        -"$OPT_LEVEL"
        -fbracket-depth=1024
        -I .
        -I "$CRANE_CPP"
    )
    LINK_FLAGS=()
fi

exec "$CXX" "${CXX_FLAGS[@]}" $SOURCES "${LINK_FLAGS[@]}" -o "$OUTPUT"
