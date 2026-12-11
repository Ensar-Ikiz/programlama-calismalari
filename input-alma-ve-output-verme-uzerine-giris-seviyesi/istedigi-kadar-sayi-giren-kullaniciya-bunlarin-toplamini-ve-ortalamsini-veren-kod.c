#include <stdio.h>
#include <stdlib.h>

int main(void){
    float counter=0;
    float usersNumber;
    float sum=0;
    float average=0;

    while(1){
        printf("Enter a number (0 to stop): ");
        scanf("%f", &usersNumber);
        if (usersNumber==0)
            break;
        sum=sum+usersNumber;
        counter=counter+1;
    }
    if (counter > 0) {
        average = sum / counter;
        printf("Sum: %.2f\n", sum);
        printf("Average: %.2f\n", average);
    } else {
        printf("No numbers were entered.\n");
    }

    return 0;
}