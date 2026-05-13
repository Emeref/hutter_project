cmake_minimum_required(VERSION 3.10)
project(FileCompressionSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# Source files for compression library
set(COMPRESSION_SOURCES
    src/compression.cpp
)

# Add compression library
add_library(compression STATIC ${COMPRESSION_SOURCES})

# Compressor executable (comp9a.exe)
add_executable(comp9a src/compressor.cpp)
target_link_libraries(comp9a compression)

# Decompressor executable (decomp9.exe)
add_executable(decomp9 src/decompressor.cpp)
target_link_libraries(decomp9 compression)

# Installation
install(TARGETS comp9a decomp9 DESTINATION bin)
