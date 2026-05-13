# File Compression System - Project Instructions

This C++ project implements a file compression and decompression system using CMake.

## Quick Start

1. **Build the project:**
   ```bash
   mkdir build && cd build
   cmake .. -G "Visual Studio 17 2022"  # Windows
   cmake --build . --config Release
   ```

2. **Compress a file:**
   ```bash
   comp input_file compressed_file
   ```

3. **Decompress a file:**
   ```bash
   archive compressed_file output_file
   ```

## Project Files

- `CMakeLists.txt` - Build configuration
- `include/compression.h` - Compression API header
- `src/compression.cpp` - Core compression implementation
- `src/compressor.cpp` - comp.exe entry point
- `src/decompressor.cpp` - archive.exe entry point

## Development Notes

- Current algorithm: Run-Length Encoding (RLE)
- Language: C++17
- Platform: Windows, Linux, macOS
