#include <stdio.h>

typedef struct limb {
    double length;
    double angle;
} limb;

double getDoubleInput(message);

int main () {

    limb armUp;
    limb armLow;
    limb wrist;

    
    armUp.length = getDoubleInput("Enter value for upper arm length: ");
    armLow.length = getDoubleInput("Enter value for lower arm length: ");
    wrist.length = getDoubleInput("Enter value for wrist length: ");



    return 0;
}

double getDoubleInput(char message[]) {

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

            if(input <= 0) {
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