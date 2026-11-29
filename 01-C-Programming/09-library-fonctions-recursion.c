#include <stdio.h>
#include <math.h> // Includes sqrt(),  pow(), cbrt() etc. (also includes logs and trigonometric functions)
#include <ctype.h> // Includes toupper(), tolower(), isaplha() etc.

int factorial(int n);

int main() {

    // Functions from <math.h>
    int num = 25;
    int num2 = 27;
    printf("Square root: %.0lf\n", sqrt(num));
    printf("Squared : %.0lf\n", pow(num, 2));
    printf("Cube root: %.0lf\n", cbrt(num2));
    //Rounding and remainders
    double num3 = 2.5;
    double num4 = 1.1;
    printf("Round up: %.2lf\n", ceil(num3));
    printf("Round down : %.2lf\n", floor(num3));
    printf("Round nearest: %.2lf\n", round(num3)); // rounds away from 0
    printf("Floating-point remainder: %.2lf\n", fmod(num3, num4));

    // Functions from <ctype.h>
    char alpha = 'e';
    char digit = '7';

    // Conversions
    char upper = toupper(alpha);
    char lower = tolower(upper);
    printf("Upper: %c\n", upper);
    printf("Lower: %c\n", lower);

    // Checks (include (unsigned char) every time when passing a char into a <ctype.h> function to prevent crashes or undefined behavior)
    printf("Is letter?: %d\n", isalpha((unsigned char)digit));
    printf("Is number?: %d\n", isdigit((unsigned char)alpha));
    printf("Is number or letter?: %d\n", isalnum((unsigned char)alpha));

    // Recursive functions (functions that call themselves)
    int number, result;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    result = factorial(number);
    printf("Factorial = %d\n", result);

    return 0;
}

int factorial(int n) {

    // For recursive functions, always include if/else to prevent infinite calling
    if (n != 0) {
        // Function calls itself
        return n * factorial(n-1); // Holds n and waits for sum(n-1)
    } else {
        return 1; // Doesn't have to wait, just returns 1
    }
}