#include <stdio.h>

int main() {

    // Arrays
    int avgGrades[4];
    double total = 0;

    printf("Enter grades for each class:\n");
    for(int i = 0; i <= 3; i++) {
        scanf("%d", &avgGrades[i]);
    }

    for(int i = 0; i <= 3; i++) {
        total += avgGrades[i];
    }
    printf("Average grade: %.2lf\n", (total / 4));

    // Multimentional arrays
    int arr[2][3] = {{1, 3, 5}, {2, 4, 6}}; // 2 arrays, each with 3 elements
    printf("First array, first element: %d\n", arr[0][0]);
    printf("Second array, second element: %d\n", arr[1][1]);

    for(int i = 0; i <= 1; i++) {
        for(int x = 0; x <= 2; x++) {
            printf("Array: %d, Element: %d,  %d\n", (i+1), (x+1), arr[i][x]);
        }
    }

    return 0;
}