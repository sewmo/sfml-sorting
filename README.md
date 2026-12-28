# sfml-sorting

Shows how bubble sort works, step by step, in C++ and SFML.

**Created:** between October and November 2025  
**Last changed:** 29 November 2025

> **Status:** Unfinished. Bubble sort is the only algorithm so far.

## About

Fills the window with 200 bars of random height and sorts them while you watch. Each frame does one comparison, and swaps the two bars if they are in the wrong order.

## Tools and libraries

- A compiler with C++17 support
- CMake 3.16 or newer
- [SFML](https://www.sfml-dev.org) 2.6. It doesn't build with SFML 3

## Building

Change `SFML_DIR` in `CMakeLists.txt` to your own SFML folder, then run:

```
cmake -S . -B build
cmake --build build
```

## Usage

```
$ ./build/Template
```

The number of bars and their range are set at the top of `source/main.cpp`.

## To do

- More algorithms, such as quicksort and merge sort.
- Highlighting the bars being compared.
- Sound. The audio library is linked, but not used.

## Known bugs

- The speed depends on the frame rate, because only one step runs per frame.
- The program is still named `Template`.

## License

MIT, see [LICENSE](LICENSE).
