#include <stdio.h>
#include <stdlib.h> // includes strtod() to convert string to a double

int* findValue(int *num, int *num2, int *sum);
int main() {

    char buffer[20];
    char *endptr;
    double salary;
     // Pointers hold the location of a variable in computer memory
    double* ptr = &salary; // Use * for pointer variables, *ptr gives value of variable, ptr gives address
    /* int *ptr;
       ptr = &age; */
    double bonus = 1.05;

    printf("Enter the salary: ");
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) { // != NULL checks if fgets() successfully read input
        salary = strtod(buffer, &endptr); // &endptr gives the address where strtod stores the address of the first rejected char (endptr), &endptr is a pointer-to-a-pointer here

        if ((endptr == buffer) || (*endptr != '\n' && *endptr != '\0' )) { // buffer is equivalent to &buffer[0]
            printf("Invalid Input");
        } else {
            *ptr = salary * bonus; // Changes the value of salary using pointer *ptr
            printf("New salary: %.2lf\n", *ptr);
        }

    }

    // Pointers and arrays
    int numbers[5] = {1, 2, 3, 9, 5};
    for(int i = 0; i <= 4; i++) {
        printf("%d = %p\n", numbers[i], &numbers[i]); // Or *(numbers + 1), numbers + i
    }

    printf("Address of array: %p\n", numbers);
    printf("Address of array: %p\n", numbers + 1); // + c at the end to find address of element index c
    *(numbers + 1) = 3; // Changes 2 to 3 in numbers

    int largest = *numbers;
    for(int i = 0; i <= 4; i++) {
        if (largest < *(numbers + i)) {
            largest = *(numbers + i);
        }
    }
    printf("Largest: %d\n", largest);

    // Pointers and functions
    int number1 = 3;
    int number2 = 6;
    int sum;
    int *address = findValue(&number1, &number2, &sum);
    printf("Product: %d at address %p\n", *address, address);

    return 0;
}

int* findValue(int *num1, int *num2, int *sum) {

    *sum = *num1 * *num2;
    return sum;
}