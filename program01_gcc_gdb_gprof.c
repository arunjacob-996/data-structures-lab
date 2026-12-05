#include <stdio.h>

static int multiply(int a, int b) {
    return a * b;
}

int main(void) {
    int a = 10, b = 5;
    printf("Sum = %d\n", a + b);
    printf("Product = %d\n", multiply(a, b));
    return 0;
}
