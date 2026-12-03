
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* readName() {

    int capacity = 4;
    int count = 0;
    int ch;

    char *name = malloc(capacity);

    if (name == NULL) {
        return NULL;
    }

    while ((ch = getchar()) != '\n' && ch != EOF) {

        if (count + 1 >= capacity) {

            capacity *= 2;

            char *temp = realloc(name, capacity);

            if (temp == NULL) {
                free(name);
                return NULL;
            }

            name = temp;
        }

        name[count] = ch;
        count++;
    }

    name[count] = '\0';

    char *temp = realloc(name, count + 1);

    if (temp != NULL) {
        name = temp;
    }

    return name;
}

int main() {

    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number!");
        return 1;
    }

 
    char **names = malloc(n * sizeof(char *));

    if (names == NULL) {
        printf("Allocation failed!");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        names[i] = NULL;
    }

    getchar(); 
    for (int i = 0; i < n; i++) {

        printf("Enter name %d: ", i + 1);

        names[i] = readName();

        if (names[i] == NULL) {

            printf("Allocation failed!");

            for (int j = 0; j < n; j++) {
                free(names[j]);
            }

            free(names);
            return 1;
        }
    }

    
    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - i - 1; j++) {

            if (strcmp(names[j], names[j + 1]) > 0) {

                char *temp = names[j];

                names[j] = names[j + 1];

                names[j + 1] = temp;
            }
        }
    }

    printf("\nSorted Names:\n");

    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);
    }

   
    int longest = 0;

    for (int i = 1; i < n; i++) {

        if (strlen(names[i]) > strlen(names[longest])) {
            longest = i;
        }
    }

    printf("\nLongest Name = %s", names[longest]);

   
    for (int i = 0; i < n; i++) {
        free(names[i]);
    }

    free(names);

    return 0;
}
