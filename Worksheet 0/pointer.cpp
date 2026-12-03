#include <stdio.h>

int main(void) {
    int n = 10;
    int *ptr_to_n = &n;

    (*ptr_to_n)++;

    printf("n = %d\n", n);
    return 0;
}