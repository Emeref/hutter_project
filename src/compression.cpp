#include "compression.h"
#include <fstream>
#include <iostream>
#include <algorithm>
#include <map>

Compressor::Compressor() {}

Compressor::~Compressor() {}

std::vector<uint8_t> Compressor::readFile(const std::string& filename) {
    std::ifstream file(filename, std::ios::binary);
    if (!file) {
        std::cerr << "Error: Cannot open file " << filename << std::endl;
        return {};
    }

    file.seekg(0, std::ios::end);
    size_t fileSize = file.tellg();
    file.seekg(0, std::ios::beg);

    std::vector<uint8_t> buffer(fileSize);
    file.read(reinterpret_cast<char*>(buffer.data()), fileSize);
    file.close();

    return buffer;
}

bool Compressor::writeFile(const std::string& filename, const std::vector<uint8_t>& data) {
    std::ofstream file(filename, std::ios::binary);
    if (!file) {
        std::cerr << "Error: Cannot create file " << filename << std::endl;
        return false;
    }

    file.write(reinterpret_cast<const char*>(data.data()), data.size());
    file.close();

    return true;
}

std::vector<uint8_t> Compressor::compressData(const std::vector<uint8_t>& data) {
    // Simple Run-Length Encoding (RLE) compression
    // This is a placeholder - can be replaced with LZ77, DEFLATE, etc.
    
    std::vector<uint8_t> compressed;
    
    if (data.empty()) {
        return compressed;
    }

    // Write uncompressed size (4 bytes, little-endian)
    uint32_t originalSize = data.size();
    compressed.push_back((originalSize >> 0) & 0xFF);
    compressed.push_back((originalSize >> 8) & 0xFF);
    compressed.push_back((originalSize >> 16) & 0xFF);
    compressed.push_back((originalSize >> 24) & 0xFF);

    // Simple RLE compression
    size_t i = 0;
    while (i < data.size()) {
        uint8_t byte = data[i];
        uint8_t count = 1;

        // Count consecutive same bytes (max 255)
        while (i + count < data.size() && data[i + count] == byte && count < 255) {
            count++;
        }

        if (count >= 3) {
            // If 3 or more same bytes, encode as: 0xFF (marker) + byte + count
            compressed.push_back(0xFF);
            compressed.push_back(byte);
            compressed.push_back(count);
            i += count;
        } else {
            // Otherwise, write bytes as-is
            for (uint8_t j = 0; j < count; j++) {
                compressed.push_back(byte);
            }
            i += count;
        }
    }

    return compressed;
}

std::vector<uint8_t> Compressor::decompressData(const std::vector<uint8_t>& data) {
    std::vector<uint8_t> decompressed;

    if (data.size() < 4) {
        std::cerr << "Error: Invalid compressed data format" << std::endl;
        return decompressed;
    }

    // Read original size (4 bytes, little-endian)
    uint32_t originalSize = (data[0] << 0) | (data[1] << 8) | (data[2] << 16) | (data[3] << 24);

    // Decompress RLE
    size_t i = 4;
    while (i < data.size() && decompressed.size() < originalSize) {
        uint8_t byte = data[i];

        if (byte == 0xFF && i + 2 < data.size()) {
            // RLE encoded sequence
            uint8_t value = data[i + 1];
            uint8_t count = data[i + 2];
            for (uint8_t j = 0; j < count; j++) {
                decompressed.push_back(value);
            }
            i += 3;
        } else {
            // Regular byte
            decompressed.push_back(byte);
            i++;
        }
    }

    return decompressed;
}

bool Compressor::compress(const std::string& inputFile, const std::string& outputFile) {
    std::cout << "Compressing: " << inputFile << " -> " << outputFile << std::endl;

    auto data = readFile(inputFile);
    if (data.empty()) {
        std::cerr << "Error: Failed to read input file" << std::endl;
        return false;
    }

    std::cout << "Original size: " << data.size() << " bytes" << std::endl;

    auto compressed = compressData(data);
    std::cout << "Compressed size: " << compressed.size() << " bytes" << std::endl;

    double ratio = (1.0 - static_cast<double>(compressed.size()) / data.size()) * 100.0;
    std::cout << "Compression ratio: " << ratio << "%" << std::endl;

    return writeFile(outputFile, compressed);
}

bool Compressor::decompress(const std::string& inputFile, const std::string& outputFile) {
    std::cout << "Decompressing: " << inputFile << " -> " << outputFile << std::endl;

    auto data = readFile(inputFile);
    if (data.empty()) {
        std::cerr << "Error: Failed to read compressed file" << std::endl;
        return false;
    }

    std::cout << "Compressed size: " << data.size() << " bytes" << std::endl;

    auto decompressed = decompressData(data);
    std::cout << "Decompressed size: " << decompressed.size() << " bytes" << std::endl;

    return writeFile(outputFile, decompressed);
}
