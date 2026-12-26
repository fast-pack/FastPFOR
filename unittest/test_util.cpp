#include <cstdint>

#include "gtest/gtest.h"
#include "../headers/util.h" // not unittest/util.h

namespace FastPForLib {

TEST(UtilTest, BitWidth32) {
  EXPECT_EQ(gccbits(uint32_t(0)), 0u);
  EXPECT_EQ(asmbits(uint32_t(0)), 0u);
  for (uint32_t i = 0; i < 32; ++i) {
    // volatile: the value must not be known at compile time
    volatile uint32_t low = uint32_t(1) << i;
    volatile uint32_t high = low | (low - 1);
    EXPECT_EQ(gccbits(uint32_t(low)), i + 1);
    EXPECT_EQ(gccbits(uint32_t(high)), i + 1);
    EXPECT_EQ(asmbits(uint32_t(low)), i + 1);
    EXPECT_EQ(asmbits(uint32_t(high)), i + 1);
  }
}

TEST(UtilTest, BitWidth64) {
  EXPECT_EQ(gccbits(uint64_t(0)), 0u);
  EXPECT_EQ(asmbits(uint64_t(0)), 0u);
  for (uint32_t i = 0; i < 64; ++i) {
    volatile uint64_t low = uint64_t(1) << i;
    volatile uint64_t high = low | (low - 1);
    EXPECT_EQ(gccbits(uint64_t(low)), i + 1);
    EXPECT_EQ(gccbits(uint64_t(high)), i + 1);
    EXPECT_EQ(asmbits(uint64_t(low)), i + 1);
    EXPECT_EQ(asmbits(uint64_t(high)), i + 1);
  }
}

} // namespace FastPForLib
