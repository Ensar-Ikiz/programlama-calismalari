#include <stdio.h>
#include <stdlib.h>

int main(void){

    float examScore;

    printf("Enter your exam score \n");
    scanf ("%f", &examScore);
    if (examScore<0 || examScore>100){
        printf("Please enter a score between 0-100");
        return 0;}
    if(examScore>=90 && examScore<=100)
        printf("Your letter grade is A");
    else if (examScore>=80 && examScore<=89)
    printf("Your letter grade is B");
    else if (examScore>=70 && examScore<=79)
    printf("Your letter grade is C");
    else if (examScore>=60 && examScore<=69)
    printf("Your letter grade is D");
    else
        printf("Your letter grade is F");
    return 0;
}