#include "compression.h"
#include <iostream>
#include <filesystem>

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cout << "File Decompressor" << std::endl;
        std::cout << "Usage: archive <input_file> <output_file>" << std::endl;
        std::cout << "Example: archive archive.exe enwik9" << std::endl;
        return 1;
    }

    std::string inputFile = argv[1];
    std::string outputFile = argv[2];

    // Check if input file exists
    if (!std::filesystem::exists(inputFile)) {
        std::cerr << "Error: Input file '" << inputFile << "' not found" << std::endl;
        return 1;
    }

    Compressor decompressor;
    if (decompressor.decompress(inputFile, outputFile)) {
        std::cout << "Decompression completed successfully!" << std::endl;
        return 0;
    } else {
        std::cerr << "Decompression failed!" << std::endl;
        return 1;
    }
}
