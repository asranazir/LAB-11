
#include <stdio.h>
#include <stdlib.h>


int* createArray(int n) {

    int *arr = malloc(n * sizeof(int));

    if (arr == NULL) {
        return NULL;
    }

    printf("Enter %d numbers:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    return arr;
}


int* filterEven(int *arr, int n, int *newSize) {

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }

    *newSize = count;

    if (count == 0) {
        return NULL;
    }

    int *even = malloc(count * sizeof(int));

    if (even == NULL) {
        *newSize = 0;
        return NULL;
    }

    int j = 0;

    for (int i = 0; i < n; i++) {

        if (arr[i] % 2 == 0) {
            even[j] = arr[i];
            j++;
        }
    }

    return even;
}

// Print array
void printArray(int *arr, int n) {

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {

    int n, newSize;

    printf("Enter size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid size!");
        return 1;
    }

    int *arr = createArray(n);

    if (arr == NULL) {
        printf("Allocation failed!");
        return 1;
    }

    int *even = filterEven(arr, n, &newSize);

    if (newSize > 0 && even == NULL) {
        printf("Allocation failed!");

        free(arr);
        return 1;
    }

    printf("Original array: ");
    printArray(arr, n);

    printf("\nEven array: ");
    printArray(even, newSize);

    printf("\nSize = %d", newSize);

    free(arr);
    free(even);

    return 0;
}

/*
Returning a local array is wrong because its memory
is destroyed when the function ends.

Returning a malloc pointer is fine because heap memory
remains allocated until free() is called.
*/
