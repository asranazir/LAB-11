
#include <stdio.h>
#include <stdlib.h>

int main() {

    int *arr = NULL;
    int size = 0;
    int choice, mark, index;

    do {

        printf("\n\n===== MARKS MANAGER =====\n");

        printf("1. Add Mark\n");
        printf("2. Insert Mark\n");
        printf("3. Delete Mark\n");
        printf("4. Display Marks\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {

            printf("Enter mark: ");
            scanf("%d", &mark);

            int *temp = realloc(arr, (size + 1) * sizeof(int));

            if (temp == NULL) {
                printf("Memory allocation failed!");
                continue;
            }

            arr = temp;

            arr[size] = mark;
            size++;

            printf("Mark added successfully!");
        }

        else if (choice == 2) {

            printf("Enter index: ");
            scanf("%d", &index);

            if (index < 0 || index > size) {
                printf("Invalid index!");
                continue;
            }

            printf("Enter mark: ");
            scanf("%d", &mark);

            int *temp = realloc(arr, (size + 1) * sizeof(int));

            if (temp == NULL) {
                printf("Memory allocation failed!");
                continue;
            }

            arr = temp;

            for (int i = size; i > index; i--) {
                arr[i] = arr[i - 1];
            }

            arr[index] = mark;
            size++;

            printf("Mark inserted successfully!");
        }

        else if (choice == 3) {

            if (size == 0) {
                printf("Array is empty!");
                continue;
            }

            printf("Enter index to delete: ");
            scanf("%d", &index);

            if (index < 0 || index >= size) {
                printf("Invalid index!");
                continue;
            }

            for (int i = index; i < size - 1; i++) {
                arr[i] = arr[i + 1];
            }

            size--;

            if (size == 0) {

                free(arr);
                arr = NULL;
            }

            else {

                int *temp = realloc(arr, size * sizeof(int));

                if (temp != NULL) {
                    arr = temp;
                }
            }

            printf("Mark deleted successfully!");
        }

        else if (choice == 4) {

            if (size == 0) {
                printf("Array is empty!");
                continue;
            }

            int sum = 0;
            int max = arr[0];
            int min = arr[0];

            printf("Marks: ");

            for (int i = 0; i < size; i++) {

                printf("%d ", arr[i]);

                sum += arr[i];

                if (arr[i] > max) {
                    max = arr[i];
                }

                if (arr[i] < min) {
                    min = arr[i];
                }
            }

            float average = (float)sum / size;

            printf("\nAverage = %.2f", average);
            printf("\nHighest = %d", max);
            printf("\nLowest = %d", min);
        }

        else if (choice == 5) {

            free(arr);
            arr = NULL;

            printf("Program exited successfully!");
        }

        else {
            printf("Invalid choice!");
        }

    } while (choice != 5);

    return 0;
}
