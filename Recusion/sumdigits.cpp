#include "sumdigits.h"

// Recursively sums the digits of a number
int sumDigits(int n) {
    if (n < 10) return n;
    return (n % 10) + sumDigits(n / 10);
}