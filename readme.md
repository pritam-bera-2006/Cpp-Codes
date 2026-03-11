## C++ Examples Collection

A collection of small C++ example programs and exercises. Each file demonstrates a different concept or data structure, intended for learning and quick experimentation.

## Repository Structure

- Source files: individual `.cpp` files in the repository root (e.g., `factorial.cpp`, `stack.cpp`).
- Utility files: `input.txt` may be used by some examples for sample input.
- `.gitignore`: ignores build artifacts and editor files.

## Requirements

- A C++ compiler (GCC/Clang) supporting C++17 or newer.
- Optional: `make` for automation.

## Build & Run

Compile a single file:

```bash
g++ -std=c++17 -O2 -Wall -o bin/program filename.cpp
./bin/program
```

Compile all `.cpp` files into `bin/` (macOS / Linux):

```bash
mkdir -p bin
for f in *.cpp; do
	g++ -std=c++17 -O2 -Wall -o "bin/$(basename "$f" .cpp)" "$f"
done

# run an example
./bin/factorial
```

If you prefer CMake, create a minimal `CMakeLists.txt` and build in a separate directory:

```bash
mkdir -p build && cd build
cmake ..
cmake --build .
```

## Contributing

- Add focused, well-named `.cpp` files demonstrating a single concept.
- Keep examples small and include sample input in `input.txt` or comments.
- Add a short comment at the top describing the program and expected I/O.

## Notes

- This repository is intended for learning and reference. No project-wide build system is enforced.
- If you'd like, I can add a `Makefile` or `CMakeLists.txt` to streamline building.

---

If you want, I can also:
- Add a `Makefile` or `CMakeLists.txt`.
- Group examples into folders by topic (algorithms, data-structures, patterns).
- Add CONTRIBUTING.md or code style guidelines.
