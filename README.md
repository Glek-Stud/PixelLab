# PixelLab

A lightweight image processing project written in pure C++17 without OpenCV or other external image processing libraries.

This project is the first step towards building MiniCV, a minimal computer vision library focused on Embedded AI and TinyML.

## Features

- PGM (P2) image reading and writing
- Grayscale image inversion
- Brightness adjustment
- Contrast adjustment
- Image thresholding
- In-place pixel processing
- Basic array comparison and automated test utilities

## Project Structure

| File | Description |
|---|---|
| `main.cpp` | Program entry point |
| `image.h` | Image processing function declarations |
| `image.cpp` | Image processing algorithms |
| `tests.h` | Test function declarations |
| `tests.cpp` | Test utilities |
| `library/` | Input images |
| `output_library/` | Processed images |
| `CMakeLists.txt` | Build configuration |

## Build and Run

Requirements:

- C++17 compatible compiler
- CMake 3.16 or newer

Build the project:

```
cmake -S . -B build
cmake --build build
```

The program can also be built and executed using CLion.

## Current Limitations

- Only basic PGM P2 files are supported.
- Maximum image capacity is 4096 pixels.
- Image validation and error handling are limited.
- Dynamic memory allocation is not implemented.

## Learning Objectives

- Image representation in memory
- Pixel manipulation algorithms
- Memory-efficient processing
- Modular C++ programming
- Basic software testing

## Roadmap

- [x] Basic pixel operations
- [x] PGM reading and writing
- [x] Basic testing utilities
- [ ] Histogram analysis
- [ ] Image convolution
- [ ] Image filtering
- [ ] Edge detection
- [ ] Memory and computational optimization