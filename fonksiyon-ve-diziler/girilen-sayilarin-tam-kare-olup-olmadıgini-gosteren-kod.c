#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int isPerfectSquare(int n)
{

    if((int)sqrt(n)*(int)sqrt(n)==n) //sqrt fonksiyonu sayıları yuvarlıyor o yüzden integer yaptım
        return 1;
    else
    return 0;
}
int main()
{
    int array[6];
    int counter=0;
    for(int i=0; i<6; i++){
        printf("Please enter a positive integer \n");
        scanf("%d", &array[i]);
    }
    for(int j=0; j<6; j++){

        if(isPerfectSquare(array[j])==1){
            printf("This number is a perfect square: %d \n", array[j]);
        counter++;}
    }
    printf("\nCount: %d\n", counter);
    return 0;
}
