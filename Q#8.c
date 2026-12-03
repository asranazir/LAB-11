
#include <stdio.h>
#include <stdlib.h>


void freeMatrix(int **m, int rows) {

    if (m == NULL) {
        return;
    }

    for (int i = 0; i < rows; i++) {
        free(m[i]);
    }

    free(m);
}

int main() {

    int rows, cols;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || cols <= 0) {
        printf("Invalid dimensions!");
        return 1;
    }

    int **m = malloc(rows * sizeof(int *));

    if (m == NULL) {
        printf("Allocation failed!");
        return 1;
    }

   
    for (int i = 0; i < rows; i++) {
        m[i] = NULL;
    }

    for (int i = 0; i < rows; i++) {

        m[i] = malloc(cols * sizeof(int));

        if (m[i] == NULL) {
            printf("Allocation failed!");

            freeMatrix(m, rows);
            return 1;
        }
    }

    printf("Enter matrix elements:\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &m[i][j]);
        }
    }

    printf("\nOriginal Matrix:\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }

    int **t = malloc(cols * sizeof(int *));

    if (t == NULL) {
        printf("Allocation failed!");

        freeMatrix(m, rows);
        return 1;
    }

    for (int i = 0; i < cols; i++) {
        t[i] = NULL;
    }

    for (int i = 0; i < cols; i++) {

        t[i] = malloc(rows * sizeof(int));

        if (t[i] == NULL) {
            printf("Allocation failed!");

            freeMatrix(t, cols);
            freeMatrix(m, rows);

            return 1;
        }
    }

   
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            t[j][i] = m[i][j];
        }
    }

    printf("\nTranspose Matrix:\n");

    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }

    freeMatrix(m, rows);
    freeMatrix(t, cols);

    return 0;
}
