#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std; // allows us to remuve std::

int main() {
    
    const double pi = 3.14; // const keyword to make constants (nevert able to change)
    std::cout << "Radius of a circle: ";
    double radius{};
    std::cin >> radius;
    double circArea = pi * pow(radius, 2);
    std::cout << radius << '\n';

    int age = 17;
    int newAge = 0;
    newAge = age + 1;

    std::cout << "The area of the circle is: " << circArea << "m^2" << '\n';  // std to access standart library functions, cout to print
    cout << "The area of the circle is: " << circArea << "m^2" << '\n';

    int sales = 95000;
    double stateTax = sales * 0.04;
    double countyTax = sales * 0.02;

    cout << "Total Sales: $" << sales << '\n'
         << "State Tax: $" << stateTax << '\n'
         << "County Tax: $" << countyTax << '\n'
         << "Total Tax: $" << (stateTax + countyTax) << '\n';

    std::cout << "Enter a temperature in Fahrenheit: ";
    double tempF{};

    std::cin >> tempF; // Use cin for input
    double tempC = ((tempF - 32) * (5.0/9));

    std::cout << "Temperature in Celsius:" << tempC << '\n';

    double result = floor(1.3);
    result = pow(2, 3);

    int number = 0b11111111;
    std::cout << number << '\n';
    number = 0xff;
    std::cout << number << '\n';

    int number2 = 1'000'000;
    short number3 = number2; // This will narrow down number2
    std::cout << number3; // Truncates binary, which looses data

    srand(time(nullptr)); // Seed for random value
    int random = (rand() % 6) + 1; // Use modulus to get a range
    std:: cout << random;


    return 0;
}