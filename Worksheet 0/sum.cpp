#include <stdio.h>

int main(void) {
    FILE *file = fopen("foo.txt", "r");
    if (file == NULL) {
        perror("Failed to open foo.txt");
        return 1;
    }

    int num = 0;
    long sum = 0;

    while (fscanf(file, "%d", &num) == 1) {
        sum += num;
    }

    fclose(file);
    printf("Sum = %ld\n", sum); // Expected: 154
    return 0;
}