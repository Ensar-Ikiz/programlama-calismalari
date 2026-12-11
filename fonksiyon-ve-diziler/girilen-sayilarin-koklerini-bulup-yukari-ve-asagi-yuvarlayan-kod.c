#include <stdio.h>
#include <stdlib.h>
#include <math.h>
void printMathResults(float x)
{
printf("%.2f: sqrt = %.2f, ceil = %.2f, floor = %.2f\n", x, sqrt(x), ceil(x), floor(x));
}
int main(){
    float array[4];
    printf("Please enter 4 numbers \n");
    for(int i=0; i<4; i++){
    scanf("%f", &array[i]);
}
for (int j=0; j<4; j++) {
        printMathResults(array[j]);
    }
return 0;
}