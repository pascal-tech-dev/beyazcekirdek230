#include <stddef.h>
#include <stdio.h>

void switchcasef(void) {
    // switch case only accepts only integer, no other type;
    int some_count = 5;
    switch (some_count) {
    case 0:
        printf("0 count\n");
        break;
    case 5:
        printf("hit\n");
        break;
    default:
        printf("hit the default\n");
        break;
    }
}

int main(void) {
    int i = 5;
    float f = 3.14;
    char *s = "Hello again World!";
    printf("%ld\n", __STDC_VERSION__);
    printf("%s i=%d and f=%f\n", s, i, f);

    // pre-increment and post-increment;
    int k = 10;
    int postAdd = 5 + k++;
    k = 10;
    int preAdd = 5 + ++k;
    printf("post: %d\n", postAdd);
    printf("pre: %d\n", preAdd);

    // sizeof returns size_t which is an unsigned int
    size_t sizei = sizeof(i);
    size_t sizeChar = sizeof(char);
    size_t sizes = sizeof(s);
    size_t sizef = sizeof(f);
    printf("size i: %zu\n", sizei);
    printf("size char: %zu\n", sizeChar);
    printf("size s: %zu\n", sizes);
    printf("size f: %zu\n", sizef);

    // Why pointer has 8bytes, we'll talk about later.

    // this is executed once, because the loop condition is not checked until
    // after the body of the loop runs:

    i = 10;

    do {
        printf("do-while: i is %d\n", i);
        i++;
    } while (i < 10);

    printf("All done!\n");

    switchcasef();
    return 0;
}
