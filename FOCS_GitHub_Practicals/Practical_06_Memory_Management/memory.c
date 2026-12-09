#define _DEFAULT_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    int n = 5;
    int *values = malloc(n * sizeof(int));

    if (values == NULL) {
        perror("malloc");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        values[i] = (i + 1) * 10;
        printf("%d ", values[i]);
    }
    printf("\n");

    void *current_break = sbrk(0);
    printf("Current program break: %p\n", current_break);

    free(values);
    return 0;
}
