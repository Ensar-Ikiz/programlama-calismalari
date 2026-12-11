#include <stdio.h>
#include <stdlib.h>

int main()
{
    int array[5];
    int sum=0;
    for(int i=0; i<5; i++){
            printf("Please enter 5 integers \n");
    scanf("%d", &array[i]);
        sum+=array[i];
    }
    printf("Numbers were entered \n");
    for(int j=0; j<5; j++)
        printf("\n %d", array[j]);
    printf("\n Numbers were entered (reverse)\n");
    for(int j=4; j>=0; j--)
        printf("\n %d", array[j]);
     float avarage= (float)sum/5;
      printf("\n Summarise is: %d", sum);
      printf("\n avarage is: %.2f", avarage);
    return 0;
}
