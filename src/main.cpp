#include <iostream>
#include "analyzer.h"

int main() {
    std::string input = "Hello, industrial programming! CMake is awesome.";
    int words = TextUtils::countWords(input);
    
    std::cout << "Text: " << input << std::endl;
    std::cout << "--- Text Analyzer Started ---" << std::endl;
    std::cout << "Word count: " << words << std::endl;
    
    return 0;
}