#include <stdio.h>
#include "calc.h"

int main(void) {
    int a = 12, b = 4;
    printf("Addition: %d\\n", add(a, b));
    printf("Subtraction: %d\\n", sub(a, b));
    printf("Multiplication: %d\\n", mul(a, b));
    return 0;
}
