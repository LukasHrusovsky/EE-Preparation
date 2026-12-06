#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

typedef struct Limb {
    double length;
    double angle;
} limb;

typedef struct Position {
    double x;
    double y;
} position;

double getDoubleInput(char message[], double minValue);

int main () {

    limb armUp;
    limb armLow;
    limb wrist;

    
    armUp.length = getDoubleInput("Enter value for upper arm length: ", 0);
    armLow.length = getDoubleInput("Enter value for lower arm length: ", 0);
    wrist.length = getDoubleInput("Enter value for wrist length: ", 0);

    double maxLength = (armUp.length + armLow.length);
    double minLength = fabs((armUp.length - armLow.length)); // Floating point absolute value function fabs()

    armUp.angle = 0;
    armLow.angle = 0;
    wrist.angle = -90;

    position currentPos = {0, 0};
    position newPos = {0, 0};
    currentPos.x = ((cos(armUp.angle * (PI / 180)) * armUp.length) + (cos(armLow.angle * (PI / 180)) * armLow.length));
    currentPos.y = ((sin(armUp.angle * (PI / 180)) * armUp.length) + (sin(armLow.angle * (PI / 180)) * armLow.length) - wrist.length);
    printf("Max Length: %.2lf, Min Length: %.2lf\n", maxLength, minLength);

    while(1){

        newPos.x = getDoubleInput("Enter value for desired new x position: ", -maxLength);
        newPos.y = getDoubleInput("Enter value for desired new y position: ", -maxLength) + wrist.length;

        if (pow(newPos.x, 2) + pow(newPos.y, 2) > pow(maxLength, 2) || pow(newPos.x, 2) + pow(newPos.y, 2) < pow(minLength, 2)) {
            printf("Position out of reach\n");
            continue;
        } else {
            break;
        }
    }
    
    double elbowAng = -acos((((pow(newPos.x, 2) + pow(newPos.y, 2)) - pow(armUp.length, 2) - pow(armLow.length, 2)) / (2 * armUp.length * armLow.length)));
    armUp.angle = atan2(newPos.y, newPos.x) - atan2(armLow.length * sin(elbowAng), armUp.length + armLow.length * cos(elbowAng));
    armLow.angle = armUp.angle + elbowAng;

    currentPos.x = ((cos(armUp.angle) * armUp.length) + (cos(armLow.angle) * armLow.length));
    currentPos.y = ((sin(armUp.angle) * armUp.length) + (sin(armLow.angle) * armLow.length) - wrist.length);
    printf("Current position: (%.2lf, %.2lf)\n", currentPos.x, currentPos.y);
    printf("Angle 1 from the horizontal: %.2lf degrees\n", (armUp.angle * (180 / PI)));
    printf("Angle 2 from the horizontal: %.2lf degrees\n", (armLow.angle * (180 / PI)));

    return 0;
}

double getDoubleInput(char message[], double minValue) {

         while(1) {

        printf("%s", message);
        int newChar;
        double input;

        if (scanf("%lf", &input) == 1){


            if ((newChar = getchar()) != '\n' && newChar != EOF) { // Checks for '\n' or EOF to get characters out of stdin and prevent infinite loops
                printf("Incorrect input, try again\n");

                // Checks for '\n' or EOF to get characters out of stdin and prevent infinite loops
                while (newChar != '\n' && newChar != EOF) {
                    newChar = getchar();
                }
                continue;
            }

            if(input < minValue) {
                printf("Only positive integers allowed, try again\n");
                continue;
            }
            return input;
            break;
        } else {
            printf("Incorrect input, try again\n");

            while ((newChar = getchar()) != '\n' && newChar != EOF); // Compact version of the same while loop as above

        }


    }

}