#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdint>

void integerDoubler(std::string inputFile, std::string outputFile) {
    std::ifstream inputFileStream(inputFile, std::ios::binary);
    std::ofstream outputFileStream(outputFile, std::ios::binary);
    uint32_t line;
    std::vector <uint32_t> numbers;
    while (inputFileStream.getline(reinterpret_cast<char*>(&line), sizeof(line))) {
        numbers.push_back(line);
    }

    for (int i = 0; i < numbers.size(); i++) {
        numbers[i] *= 2;
    }

    for (int i = 0; i < numbers.size(); i++) {
        outputFileStream.write(reinterpret_cast<char*>(&numbers[i]), sizeof(numbers[i]));
    }

}
