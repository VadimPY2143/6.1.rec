#define UNIT_TESTING
#include "main.cpp"
#include <gtest/gtest.h>

TEST(ArrayTests, CriterionCheck) {
    EXPECT_TRUE(satisfiesCriterion(2, 1));
    EXPECT_FALSE(satisfiesCriterion(3, 1));
    EXPECT_FALSE(satisfiesCriterion(4, 14));
}

TEST(ArrayTests, CountAndSumWorks) {
    int arr[] = {2,3,4,5,6,7,8,9};
    int count, sum;
    countAndSum(arr, 8, count, sum);

    EXPECT_EQ(count, 3); // 4(i=2),6(i=4),8(i=6)
    EXPECT_EQ(sum, 18);  // 4+6+8
}

TEST(ArrayTests, ReplaceWithZerosWorks) {
    int arr[] = {2,3,4,5,6,7,8,9};
    replaceWithZeros(arr, 8);

    EXPECT_EQ(arr[2], 0);
    EXPECT_EQ(arr[4], 0);
    EXPECT_EQ(arr[6], 0);

    EXPECT_EQ(arr[0], 2);
    EXPECT_EQ(arr[1], 3);
    EXPECT_EQ(arr[3], 5);
    EXPECT_EQ(arr[5], 7);
    EXPECT_EQ(arr[7], 9);
}
