#include "utils.hpp"

#include <gtest/gtest.h>

TEST(UtilsTest, CountDigitOneInBinary) {
    EXPECT_EQ(get_count_digit_one(5), 2);

    EXPECT_EQ(get_count_digit_one(7), 3);

    EXPECT_EQ(get_count_digit_one(0), 0);

    EXPECT_EQ(get_count_digit_one(1), 1);

    EXPECT_EQ(get_count_digit_one(8), 1);
}

TEST(UtilsTest, SolveFunction) {
    EXPECT_EQ(solve(1, 3), 4);

    EXPECT_EQ(solve(0, 0), 0);

    EXPECT_EQ(solve(7, 7), 3);

    EXPECT_EQ(solve(2, 7), 11);
}