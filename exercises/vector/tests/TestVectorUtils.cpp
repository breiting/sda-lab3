#include <gtest/gtest.h>

#include "VectorUtils.hpp"

TEST(VectorUtilsTest, FindsFirstEven) {
    std::vector<int> values{1, 3, 4, 6, 8};

    auto result = FindFirstEven(values);

    ASSERT_TRUE(result.has_value());
    EXPECT_EQ(result.value(), 4);
}

TEST(VectorUtilsTest, NoEvenValue) {
    std::vector<int> values{1, 3, 5, 7};

    auto result = FindFirstEven(values);

    EXPECT_FALSE(result.has_value());
}

TEST(VectorUtilsTest, EmptyVector) {
    std::vector<int> values;

    auto result = FindFirstEven(values);

    EXPECT_FALSE(result.has_value());
}

TEST(VectorUtilsTest, FirstElementEven) {
    std::vector<int> values{2, 3, 5};

    auto result = FindFirstEven(values);

    ASSERT_TRUE(result.has_value());
    EXPECT_EQ(result.value(), 2);
}
