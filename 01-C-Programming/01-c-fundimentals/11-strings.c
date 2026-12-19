#include <stdio.h>
#include <string.h>

int main() {

    char name[20];
    char copy[20];

    printf("Enter your name: ");

    // Scanf only takes input until while space (2 words won't work), use fgets
    // If statement makes sure the input isn't empty
    if (fgets(name, sizeof(name), stdin) != NULL) {

        // Finds index of '\n' and replaces it with '\0'
        name[strcspn(name, "\n")] = '\0';

        printf("Hello, %s!\n", name); // Use %s when printing a string

        //  String functions

        printf("Length: %zu\n", strlen(name)); // Length of string

    } else {
        return -1;
    }

    strcpy(copy, name); // Copies string to another (copy, copied)
    printf("Copied name: %s\n", copy);

    printf("Comparison check: %d\n", strcmp(name, copy)); // Compares 2 functions
    printf("Name and copy: %s\n", strcat(name, copy)); // Combines 2 strings together, stores value in fisrt string

    if (strlen(name) > 7) {
        printf("Long name\n");
    } else {
        printf("Short name\n");
    }

    return 0;
}