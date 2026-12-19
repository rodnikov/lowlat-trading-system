#include "fill.h"

int fill_qty(int order_qty, int available) {
    return order_qty < available ? order_qty : available;
}