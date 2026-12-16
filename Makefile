CRANE_DIR := crane

.PHONY: all check test clean check-crane

all: check

check-crane:
	@test -d $(CRANE_DIR)/theories/cpp || \
	  (echo "error: Crane not found at ./$(CRANE_DIR)"; \
	   echo "Run: git submodule update --init"; \
	   exit 1)

check: check-crane
	dune build -p rocq-crane-sdl2

# Uncached: a .vo restored from dune's cache would not extract its C++.
test: check-crane
	DUNE_CACHE=disabled dune build @tests/decode/runtest @tests/sdl_helpers/runtest

clean:
	dune clean
