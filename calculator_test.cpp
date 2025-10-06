#include "gtest/gtest.h"
#include "calculator.h" 

TEST(AddTest, HandlesPositiveInput) {
    EXPECT_EQ(addition(1, 1), 2);
    EXPECT_EQ(addition(2, 2), 4);
}

TEST(AddTest, HandlesNegativeInput) {
    EXPECT_EQ(addition(-10, -12), -22);
    EXPECT_EQ(addition(-2, -8), -10);
}

TEST(SubstractionTest, HandlesPositiveInput) {
    EXPECT_EQ(substraction(5, 3), 2);
    EXPECT_EQ(substraction(10, 2), 8);
}

TEST(SubstractionTest, HandlesNegativeInput) {
    EXPECT_EQ(substraction(2, -13), 15);
    EXPECT_EQ(substraction(-12, -15), 3);
}

TEST(MultiplyTest, HandlesPositiveInput) {
    // Create assertions to test multiplication
    EXPEXT_EQ(multiply(3, 4), 12);
    EXPECT_EQ(multiply(50, 6), 300);
}

TEST(MultiplyTest, HandlesNegativeInput) {
    // Create assertions to test multiplication
    EXPECT_EQ(multiply(-3, 4), -12);
    EXPECT_EQ(multiply(-50, -6), 300);
}

TEST(DivisionTest, HandlesPositiveInput) {
    // Create assertions to test division
    EXPECT_EQ(divide(8, 4), 2);
    EXPECT_EQ(divide(9, 3), 3);
}

TEST(DivisionTest, HandlesNegativeInput) {
    // Create assertions to test division
    EXPECT_EQ(divide(-8, 4), -2);
    EXPECT_EQ(divide(-9, -3), 3);
}

TEST(DivisionTest, HandlesBoundaryInput) {
    // Create assertions to test division
    EXPECT_THROW(divide(5, 0), std::invalid_argument);
    EXPECT_THROW(divide(-5, 0), std::invalid_argument);
}


TEST(SquareRootTest, HandlesNonNegativeInput) {
    // Create assertions to test square root
    EXPECT_EQ(squareRoot(16.4), 4.049691346);
    EXPECT_EQ(squareRoot(25), 5);
}

TEST(SquareRootTest, HandlesBoundaryInput) {
    // Create assertions to test square root
    EXPECT_EQ(squareRoot(0), 0);
    EXPECT_EQ(squareRoot(1), 1);

}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}