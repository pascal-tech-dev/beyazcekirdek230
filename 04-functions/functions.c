#include <stdio.h>

int double_it(int i) { return i * 2; }

void increment(int a) { a++; }

int main(void) {
    int i = 2;
    int j = double_it(i);
    printf("Double of %d is: %d\n", i, j);

    int k = 10;
    increment(k);
    printf("k == %d\n", k);
    // prints 10 because of pass by value.

    return 0;
}
