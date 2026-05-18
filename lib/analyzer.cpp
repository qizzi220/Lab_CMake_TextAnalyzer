#include "analyzer.h"
#include <sstream>

namespace TextUtils {
    int countWords(const std::string& text) {
        std::istringstream stream(text);
        std::string word;
        int count = 0;
        while (stream >> word) {
            count++;
        }
        return count;
    }
}