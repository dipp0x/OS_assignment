#include <stdio.h>

void swap(void *x, void *y) {
    int *px = (int *)x;
    int *py = (int *)y;

    int temp = *px;
    *px = *py;
    *py = temp;
}

int main(void) {
    int a = 5;
    int b = 42;

    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}