#include <gtest/gtest.h>

#include "StringParser.hpp"

TEST(StringParserTest, ValidInput) {
    std::string first, last;
    int age = 0;

    EXPECT_TRUE(ParsePerson("Alice;Miller;23", first, last, age));
    EXPECT_EQ(first, "Alice");
    EXPECT_EQ(last, "Miller");
    EXPECT_EQ(age, 23);
}

TEST(StringParserTest, MissingFields) {
    std::string first, last;
    int age = 0;

    EXPECT_FALSE(ParsePerson("Alice;23", first, last, age));
}

TEST(StringParserTest, EmptyField) {
    std::string first, last;
    int age = 0;

    EXPECT_FALSE(ParsePerson("Alice;;23", first, last, age));
}

TEST(StringParserTest, InvalidAge) {
    std::string first, last;
    int age = 0;

    EXPECT_FALSE(ParsePerson("Alice;Miller;xx", first, last, age));
}
