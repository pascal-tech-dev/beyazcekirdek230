#include <stdio.h>

// anonymous struct typedef
typedef struct {
    int x, y;
} point;

typedef int *intptr;

int main(void) {
    point p = {.x = 3, .y = 4};
    printf("%d, %d\n", p.x, p.y);

    int a = 20;
    intptr x = &a;
    printf("addr of a: %p\n", (void *)x);
    printf("x: %d", *x);

    return 0;
}
