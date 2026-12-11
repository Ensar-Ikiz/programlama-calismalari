#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int randomScore(void){
 return rand()%101;
}

int main(){

 srand((int)time(NULL));
 int studentArray[10];
 int counter=0;
 int highest=0;

 for(int i=0; i<10; i++){
    studentArray[i]= randomScore();
 printf("%d \n", studentArray[i]);
 if(studentArray[i]>highest)
    highest=studentArray[i];
 if(studentArray[i]>=50)
    counter++;
 }
printf("\nHighest score: %d\n", highest);
    printf("Number of students who passed: %d\n", counter);

return 0;
}
