#include <stdio.h>
#include <stdlib.h> // Includes rand() and srand()
#include <time.h> // Required for time()
#include <windows.h> // Sleep()

int main() {

    // Only declare once
    srand(time(NULL)); // Seed the random number generator based on computer clock

    double min = 15.00;
    double max = 30.00;
    double changeMult = .7     ;
    double reading[100] = {((double)rand() / RAND_MAX) * (max - min) + min};

    double total = reading[0];
    double minTemp = reading[0];
    double maxTemp = reading[0];
    int outside;

    for(int i = 1; i <= 99; i++) {
        // Gives a random double between 0 and 1, then multiplies by change constant
        double randomNum = ((double)rand() / RAND_MAX) * changeMult;

        //printf("%d %lf\n", (int)((modf(reading[i-1], &intPart)) * 100) % 2, randomNum);

        // Randomly adds or subtracts from previous reading
        if (rand() % 2 == 0) {
            reading[i] = reading[i-1] + randomNum;
        } else {
            reading[i] = reading[i-1] - randomNum;
        }
        
        // Checks for extremes in temperature
        if (reading[i] > 30.00) {
            printf("Warning: Temperature too high\n");
        } else if (reading[i] < 15.00) {
            printf("Warning: Temperature too low\n");
        }

        if (reading[i] < minTemp) {
            minTemp = reading[i];
            outside ++;
        } 
        
        if (reading[i] > maxTemp) {
            maxTemp = reading[i];
            outside ++;
        }

        total += reading[i];

        printf("Current Temp: %.2lfC\n", reading[i]);
        Sleep(1000);
    }

    printf("Average temp: %.2lf\n", (total / 100) );
    printf("Lowest temp: %.2lf\n", minTemp);
    printf("Highest temp: %.2lf\n", maxTemp);
    printf("Readings outside of range: %d\n", outside);


    return 0;
}