
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {

    int capacity = 4;
    int count = 0;
    int ch;
    int vowels = 0;

    char *str = malloc(capacity * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter a line: ");

    while ((ch = getchar()) != '\n' && ch != EOF) {

      
        if (count + 1 >= capacity) {

            capacity = capacity * 2;

            char *temp = realloc(str, capacity);

            if (temp == NULL) {
                printf("Memory allocation failed!");

                free(str);
                return 1;
            }

            str = temp;
        }

        str[count] = ch;
        count++;
    }

    str[count] = '\0';

    printf("Reversed = ");

    for (int i = count - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    for (int i = 0; i < count; i++) {

        char c = tolower((unsigned char)str[i]);

        if (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u') {

            vowels++;
        }
    }

    printf("\nVowels = %d", vowels);

    free(str);

    return 0;
}
