#include <iostream>

using namespace std; // allows us to remuve std::

int main() {
    
    const double pi = 3.14; // const keyword to make constants (nevert able to change)
    double radius = 5;
    double circArea = pi * (radius * radius);

    int age = 17;
    int newAge = 0;
    newAge = age + 1;

    std::cout << "The area of the circle is: " << circArea << "m^2" << std::endl;  // std to access standart library functions, cout to print endl to go to the next line
    cout << "The area of the circle is: " << circArea << "m^2" << endl;

    int sales = 95000;
    double stateTax = sales * 0.04;
    double countyTax = sales * 0.02;

    cout << "Total Sales: $" << sales << endl
         << "State Tax: $" << stateTax << endl
         << "County Tax: $" << countyTax << endl
         << "Total Tax: $" << (stateTax + countyTax);

    return 0;
}