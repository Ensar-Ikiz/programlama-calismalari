#include <stdio.h>
#include <stdlib.h>

int main(void){
    int counter=0;
    float temperature;
    int day=1;
    int High=0;
    int Low=0;

    while(counter<=6){
        printf("Enter the temperature for day %d \n", day);
        scanf("%f", &temperature);
        if(temperature>=25)
            High=High+1;
        else
            Low=Low+1;
        day=day+1;
        counter=counter+1;
    }
    printf("Days with 25C or higher: %d\n", High);
    printf("Days with below 25C: %d\n", Low);
    if (High > 4)
        printf("The week had mostly high temperatures!\n");
 return 0;
}
