
#include <stdio.h>
#include <stdlib.h>

int main() {

    int *a = malloc(8 * sizeof(int));
    int *b = calloc(8, sizeof(int));

    if (a == NULL || b == NULL) {
        printf("Memory allocation failed!");

        free(a);
        free(b);

        return 1;
    }

    printf("Malloc array:\n");

    for (int i = 0; i < 8; i++) {
        printf("%d ", a[i]);
    }

    printf("\nCalloc array:\n");

    for (int i = 0; i < 8; i++) {
        printf("%d ", b[i]);
    }

    /*
    malloc contains uninitialized values.
    calloc initializes all elements to zero.
    Therefore, malloc output is unpredictable.
    */

    printf("\n\nSquare numbers:\n");

    for (int i = 0; i < 8; i++) {
        b[i] = (i + 1) * (i + 1);
        printf("%d ", b[i]);
    }

    int count = 0;

    for (int i = 0; i < 8; i++) {
        if (b[i] % 2 == 0) {
            count++;
        }
    }

    printf("\nEven values = %d", count);

    free(a);
    free(b);

    return 0;
}
