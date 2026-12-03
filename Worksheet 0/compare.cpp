#include <stdio.h>
#include <stddef.h>

int arrays_equal(const int *a, const int *b, size_t length) {
    if (a == NULL || b == NULL) {
        return 0;
    }

    if (length == 0) {
        return 1;
    }

    for (size_t i = 0; i < length; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int x[] = {1, 2, 3};
    int y[] = {1, 2, 3};
    int z[] = {1, 2, 4};

    printf("x vs y (len 3): %d\n", arrays_equal(x, y, 3));
    printf("x vs z (len 3): %d\n", arrays_equal(x, z, 3));
    printf("x vs y (len 0): %d\n", arrays_equal(x, y, 0));
    printf("x vs NULL:      %d\n", arrays_equal(x, NULL, 3));

    return 0;
}