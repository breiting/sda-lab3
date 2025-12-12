#include <gtest/gtest.h>

#include "DataBuffer.hpp"

// ------------------------------------------------------------
// Basic construction and size test
// ------------------------------------------------------------
TEST(DataBufferTest, ConstructBuffer) {
    auto buffer = CreateBuffer(5);

    ASSERT_NE(buffer, nullptr);
    EXPECT_EQ(buffer->Size(), 5);
}

// ------------------------------------------------------------
// RAII behavior with early return
// ------------------------------------------------------------
TEST(DataBufferTest, EarlyReturnDoesNotLeak) {
    // This test mainly ensures that the function runs without
    // crashes or memory errors.
    EXPECT_EQ(ProcessBuffer(0), 0);
}

// ------------------------------------------------------------
// Normal processing case
// ------------------------------------------------------------
TEST(DataBufferTest, ProcessBufferFillsData) {
    EXPECT_EQ(ProcessBuffer(10), 10);
}

// ------------------------------------------------------------
// Zero-sized buffer
// ------------------------------------------------------------
TEST(DataBufferTest, ZeroSizedBuffer) {
    auto buffer = CreateBuffer(0);

    ASSERT_NE(buffer, nullptr);
    EXPECT_EQ(buffer->Size(), 0);
}
