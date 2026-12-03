
#include <stdio.h>
#include <stdlib.h>

/*
int arr[n] is run-time allocation because n is
known when the program runs.

arr is an automatic local array (normally stack).
The malloc array is stored on the heap.

The malloc array can be resized using realloc().
A normal VLA cannot be resized using realloc().
*/

int main() {
    int n, x = 10;

    printf("Enter n: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid size!");
        return 1;
    }

    int arr[n];

    int *dynamicArr = malloc(n * sizeof(int));

    if (dynamicArr == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
        dynamicArr[i] = i + 1;
    }

    printf("\nStatic array address: %p", (void *)arr);
    printf("\nDynamic array address: %p", (void *)dynamicArr);
    printf("\nVariable x address: %p", (void *)&x);

    free(dynamicArr);

    return 0;
}
