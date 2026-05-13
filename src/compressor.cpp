#include "compression.h"
#include <iostream>
#include <filesystem>

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cout << "File Compressor" << std::endl;
        std::cout << "Usage: comp <input_file> <output_file>" << std::endl;
        std::cout << "Example: comp enwik9 archive.exe" << std::endl;
        return 1;
    }

    std::string inputFile = argv[1];
    std::string outputFile = argv[2];

    // Check if input file exists
    if (!std::filesystem::exists(inputFile)) {
        std::cerr << "Error: Input file '" << inputFile << "' not found" << std::endl;
        return 1;
    }

    Compressor compressor;
    if (compressor.compress(inputFile, outputFile)) {
        std::cout << "Compression completed successfully!" << std::endl;
        return 0;
    } else {
        std::cerr << "Compression failed!" << std::endl;
        return 1;
    }
}
