#include <stdio.h>
#include <stdlib.h>
double toFahrenheit(double celsius);
int main(){
   int dayArray[5]= {18, 21, 25, 23, 19};
   double sumFahrenheit;
    for(int i=0; i<5; i++){
            double f=toFahrenheit((double)dayArray[i]);
     sumFahrenheit += f;
        printf("Day %d: %d C = %.1f F\n", i+1, dayArray[i], f);
    }
double averageFahrenheit = sumFahrenheit/5;
    printf("Average: %.2f F\n", averageFahrenheit);
return 0;
}
 double toFahrenheit(double celsius) {
    return (celsius*9/5) + 32;
}
