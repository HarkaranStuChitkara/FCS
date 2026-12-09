#include <stdio.h>
#include "calc.h"

int main(void) {
    int a = 20, b = 10;
    printf("Addition: %d\n", add(a, b));
    printf("Subtraction: %d\n", sub(a, b));
    printf("Multiplication: %d\n", mul(a, b));
    return 0;
}
