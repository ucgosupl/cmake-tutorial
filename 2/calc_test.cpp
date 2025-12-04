#include <gtest/gtest.h>

extern "C" {
#include "calc.h"
}

TEST(CalcTest, Add) {
  EXPECT_EQ(calc_add(15, 5), 20);
}

TEST(CalcTest, Sub) {
  EXPECT_EQ(calc_sub(15, 5), 10);
}

TEST(CalcTest, Mul) {
  EXPECT_EQ(calc_mul(15, 5), 75);
}

TEST(CalcTest, Div) {
  EXPECT_EQ(calc_div(15, 5), 3);
}

