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

# Compressor executable (comp.exe)
add_executable(comp src/compressor.cpp)
target_link_libraries(comp compression)

# Decompressor executable (archive.exe)
add_executable(archive src/decompressor.cpp)
target_link_libraries(archive compression)

# Installation
install(TARGETS comp archive DESTINATION bin)
