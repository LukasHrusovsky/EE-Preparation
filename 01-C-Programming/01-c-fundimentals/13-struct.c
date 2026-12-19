#include <stdio.h> 

//  Created data type struct Person which holds int age and double salary
typedef struct Person {
    int age;
    double salary;
} person; // When using typedef, write name of variable here

typedef struct Complex {
    double real;
    double i;
} complex;

int main() {

    // Struct is a collection of variables under a single name
    person person1 = {.age = 25, .salary = 4500};

    printf("Age of person 1: %d\n", person1.age);
    printf("Salary of person 1: %.2lf\n", person1.salary);

    //Complex numbers example
    complex c1 = {.real = 24.42, .i = 30};
    complex c2 = {.real = 6,32, .i = 13};
    complex c3 = {.real = 7.65, .i = 3};
    complex diff = {.real = (c1.real - c2.real - c3.real), .i = (c1.i - c2.i - c3.i)};
    printf("Difference = %.2lf + %.0lfi", diff.real, diff.i);


    return 0;
}