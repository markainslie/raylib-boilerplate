# raylib-boilerplate

A minimal raylib/C++ boilerplate project. Made for building quick plug and play tutorials and not big projects so you can get off the ground in a jiffy.

*Of course you can use C just as easily.*

## Features

- Has settings for building with the VSCode `CMake Tools` Extension.
- Fetches the raylib library dynamicallly so there's no need to install it on your machine.
- Builds on Windows or Linux - a lazy attempt at being platform agnostic.

## Requirements

- CMake 3.26+
- Ninja
- A C/C++ compiler: GCC (MinGW-w64/MSYS2 UCRT64 on Windows) or Clang
- Internet access on first configure (raylib is downloaded automatically)
- **Linux only:** X11/OpenGL dev packages:

  ```shell
  sudo apt install build-essential cmake ninja-build libx11-dev libxrandr-dev libxinerama-dev libxcursor-dev libxi-dev libgl1-mesa-dev
  ```

## Building with CMake

Example build with cmake in your favourite console. Facile, I know...
``` shell
# Building the debug
cmake --preset debug
cmake --build --preset debug

# Building the release
cmake --preset release
cmake --build --preset release
```
