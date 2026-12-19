#pragma once

// How much of an order can be filled when the book has `available`
int fill_qty(int order_qty, int available);