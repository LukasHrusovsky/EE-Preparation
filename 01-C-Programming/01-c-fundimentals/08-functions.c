#include <stdio.h>
#include <math.h>

// Function Prototypes to make code cleaner
void greet();
void calculateSquare(int number);
int addNumbers(int number1, int number2);

int main() {

    int input;
    greet();
    scanf("%d", &input);
    calculateSquare(input);

    int result = addNumbers(8, 7);
    printf("Result of 8 + 7: %d\n", result);

    return 0;
}

void greet() {
    printf("Good Morning! Enter a number you want squared:");
}

void calculateSquare(int number) {
    int square = pow(number, 2);
    printf("Squared number: %d\n", square);
}

int addNumbers(int number1, int number2) {
    int sum = number1 + number2;
    return sum;
}