#pragma once

#include <string>
#include <vector>
#include <cstdint>

class Compressor {
public:
    Compressor();
    ~Compressor();

    /**
     * Compress a file
     * @param inputFile Path to input file
     * @param outputFile Path to output compressed file
     * @return true if compression successful, false otherwise
     */
    bool compress(const std::string& inputFile, const std::string& outputFile);

    /**
     * Decompress a file
     * @param inputFile Path to compressed file
     * @param outputFile Path to output decompressed file
     * @return true if decompression successful, false otherwise
     */
    bool decompress(const std::string& inputFile, const std::string& outputFile);

private:
    /**
     * Simple LZ77-based compression algorithm
     * (You can replace with more sophisticated algorithms like DEFLATE, LZMA, etc.)
     */
    std::vector<uint8_t> compressData(const std::vector<uint8_t>& data);
    std::vector<uint8_t> decompressData(const std::vector<uint8_t>& data);

    /**
     * Helper functions
     */
    std::vector<uint8_t> readFile(const std::string& filename);
    bool writeFile(const std::string& filename, const std::vector<uint8_t>& data);
};
