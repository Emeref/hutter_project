#include "compression.h"
#include <iostream>
#include <filesystem>

int main(int argc, char* argv[]) {
    // Default file names (work in current directory)
    std::string inputFile = "archive9.bhm";
    std::string outputFile = "data9";

    // Optional: Allow custom filenames via command line arguments
    if (argc >= 2) {
        inputFile = argv[1];
    }
    if (argc >= 3) {
        outputFile = argv[2];
    }

    // Display execution parameters
    std::cout << "File Decompressor (decomp9)" << std::endl;
    std::cout << "Working directory: " << std::filesystem::current_path() << std::endl;
    std::cout << "Input file:  " << inputFile << std::endl;
    std::cout << "Output file: " << outputFile << std::endl;
    std::cout << std::endl;

    // Check if input file exists
    if (!std::filesystem::exists(inputFile)) {
        std::cerr << "Error: Input file '" << inputFile << "' not found in current directory" << std::endl;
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
