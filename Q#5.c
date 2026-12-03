
#include <stdio.h>
#include <stdlib.h>

int main() {

    // Allocate memory for 3 integers
    int *a = malloc(3 * sizeof(int));

    if (a == NULL) {
        printf("Allocation failed!");
        return 1;
    }

    a[0] = 5;
    a[1] = 6;
    a[2] = 7;

    // Safely increase size to 6 integers
    int *temp = realloc(a, 6 * sizeof(int));

    if (temp == NULL) {
        printf("Reallocation failed!");

        free(a);
        return 1;
    }

    a = temp;

    a[5] = 9;

    // Print values before freeing memory
    printf("%d\n", a[0]);
    printf("%d\n", a[1]);
    printf("%d\n", a[2]);
    printf("%d\n", a[5]);

    free(a);
    a = NULL;

    return 0;
}
