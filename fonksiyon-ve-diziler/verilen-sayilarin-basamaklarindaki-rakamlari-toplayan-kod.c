#include <stdio.h>
#include <stdlib.h>
int sumDigits(int n)
{
    int counter1=0;
    int counter2=0;
 while(n>0){
        counter2=n%10;
        n=n/10;
        counter1=counter1+counter2;
 }
 return counter1;
}

int main(){
    int array[4]= {123,4729,56,9};
    for(int i=0; i<4; i++)
        printf("sum digits is for %d is %d \n", array[i], sumDigits(array[i]));
return 0;
}