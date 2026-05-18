#include <gtest/gtest.h>
#include "analyzer.h"

TEST(AnalyzerTest, CountWordsBasic) {
    EXPECT_EQ(TextUtils::countWords("One two three"), 3);
}

TEST(AnalyzerTest, CountWordsEmpty) {
    EXPECT_EQ(TextUtils::countWords(""), 0);
}

TEST(AnalyzerTest, CountWordsSpaces) {
    EXPECT_EQ(TextUtils::countWords("   Lots   of   spaces   "), 3);
}