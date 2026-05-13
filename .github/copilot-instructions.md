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
   comp9a              # Compresses enwik9 to archive9.bhm
   ```

3. **Decompress a file:**
   ```bash
   decomp9             # Decompresses archive9.bhm to data9
   ```

## Project Files

- `CMakeLists.txt` - Build configuration
- `include/compression.h` - Compression API header
- `src/compression.cpp` - Core compression implementation
- `src/compressor.cpp` - comp9a.exe entry point
- `src/decompressor.cpp` - decomp9.exe entry point

## File Convention

- **enwik9** - Input file (must be in same directory as comp9a.exe)
- **archive9.bhm** - Compressed output (created by comp9a.exe)
- **data9** - Decompressed output (created by decomp9.exe)

## Development Notes

- Current algorithm: Run-Length Encoding (RLE)
- Language: C++17
- Platform: Windows, Linux, macOS
- All files are read/written from current working directory
