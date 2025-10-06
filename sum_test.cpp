#include "gtest/gtest.h"
#include "sum.cpp"

TEST(AddTest, HandleInput){
    EXPECT_EQ(add(4,5),9);
    EXPECT_EQ(add(-1,20), 19);
}

int main(int argc, char**argv){
    ::testing::InitGoogleTest(&argc,argv);
    return RUN_ALL_TESTS();
}