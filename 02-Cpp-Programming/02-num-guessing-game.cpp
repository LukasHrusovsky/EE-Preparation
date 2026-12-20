#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {

    int minValue = 1;
    int maxValue = 50;

    srand(time(nullptr));
    int number = (rand() % (maxValue - minValue + 1)) + 1;

    while(1) {
        std::cout << "Guess an intager between " << minValue << "and " << maxValue << " : ";
        int guess{};
        std::cin >> guess;

        if (guess == number) {
            break;
        } else if (guess < number) {
            std::cout << "Too Low" << '\n';
            continue;
        } else if (guess > number) {
            std::cout << "Too High" << '\n';
            continue;
        }

    }

    std::cout << "YOU WIN!!";

    return 0;
}