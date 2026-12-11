#include <stdio.h>
#include <stdlib.h>

int main(void){

    float firstNumber;
    float secondNumber;
    int a;

    printf("Enter first number \n");
    scanf ("%f", &firstNumber);

    printf("Enter second number \n");
    scanf("%f", &secondNumber);

    printf("Select your operation number \n");
    printf("1-Addition \n 2-Subtraction \n 3-Multiplication \n 4-Division \n");

    scanf("%d", &a);
    if(a==1)
        printf("%f", firstNumber+secondNumber);
    else if(a==2)
        printf("%f", firstNumber-secondNumber);
    else if(a==3)
        printf("%f", firstNumber*secondNumber);
    else if(a==4)
        printf("%f", firstNumber/secondNumber);
    else
        printf("Please choose a operation number between 1-4");
    return 0;
}