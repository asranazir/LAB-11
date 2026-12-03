
#include <stdio.h>
#include <stdlib.h>

int main() {

    int capacity = 2;
    int count = 0;
    int num;

    int *arr = malloc(capacity * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter numbers (-1 to stop):\n");

    while (1) {

        scanf("%d", &num);

        if (num == -1) {
            break;
        }

        if (count == capacity) {

            capacity = capacity * 2;

            int *temp = realloc(arr, capacity * sizeof(int));

            if (temp == NULL) {
                printf("Memory allocation failed!");

                free(arr);
                return 1;
            }

            arr = temp;
        }

        arr[count] = num;
        count++;
    }

    printf("\nArray elements: ");

    for (int i = 0; i < count; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nCount = %d", count);
    printf("\nCapacity = %d", capacity);

    free(arr);

    return 0;
}
