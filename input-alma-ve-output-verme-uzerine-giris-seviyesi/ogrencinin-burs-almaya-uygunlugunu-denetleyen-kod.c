#include <stdio.h>
#include <stdlib.h>

int main(void){

    float examScore;
    float familyIncome;

    printf("Enter your exam score \n");
    scanf ("%f", &examScore);

    if(examScore>=70){
        printf("Enter your family monthly income \n");
        scanf("%f", &familyIncome);
        if (familyIncome<=20000)
            printf("The studentis eligible for the scholarship.");
            else
                printf("The student is not eligible for the scholarship.");

    }
    else
        printf("The student is not eligible for the scholarship.");
    return 0;
}
