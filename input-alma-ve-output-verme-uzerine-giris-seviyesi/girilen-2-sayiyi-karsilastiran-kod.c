#include <stdio.h>
#include <stdlib.h>

int main(void){

    float firstNumber;
    float secondNumber;

    printf("Enter your first number \n");
    scanf ("%f", &firstNumber);

    printf("Enter your second number \n");
    scanf("%f", &secondNumber);

    if(firstNumber > secondNumber)
        printf("The first number is greater than second one");
    else if (firstNumber == secondNumber);
    printf("These number are equal");
        else
            printf("The second number is greater than first one")
    return 0;
}
