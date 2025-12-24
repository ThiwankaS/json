#include <iostream>
#include <fstream>
#include <vector>
#include <stdexcept>

#include "JSON.hpp"
#include "Parser.hpp"

int main(int argc, char *argv[]) {
    if(argc != 2) {
        throw std::runtime_error("Mal-using program");
    }
    std::ifstream file(argv[1], std::ios::binary);
    if(!file){
        throw std::runtime_error("Can not open file");
    }
    file.seekg(0,std::ios::end);
    size_t size = file.tellg();
    file.seekg(0,std::ios::beg);

    std::vector<char> buffer(size);
    if(!file.read(buffer.data(), size)) {
        throw std::runtime_error("Failed to read data");
    }
    std::string str = std::string(buffer.begin(), buffer.end());
    std::cout << str;

    Json json(str);

    std::vector<Token> tokens = json.tokenizer();

    return (EXIT_SUCCESS);
}