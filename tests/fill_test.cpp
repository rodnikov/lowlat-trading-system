#include <gtest/gtest.h>
#include "fill.h"

TEST(Fill, PartialFill) {
    EXPECT_EQ(fill_qty(100, 30), 30);  // want 100, book has 30 -> 30
}

TEST(Fill, FullFill) {
    EXPECT_EQ(fill_qty(10, 30), 10);   // want 10, book has 30 -> 10
}