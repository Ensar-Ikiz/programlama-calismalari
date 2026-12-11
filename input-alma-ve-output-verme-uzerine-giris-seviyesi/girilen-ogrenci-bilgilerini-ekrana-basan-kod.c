#include <stdio.h>
#include <stdlib.h>

int main(void){
    int studentAge;
    float studentExamScore;
    float studentGPA; // we don`t know how to use "double"
    char studentSectionLetter;
    printf ("Enter your age \n");
    scanf("%d", &studentAge);

    printf ("Enter your exam score \n");
    scanf (" %f", &studentExamScore);

    printf ("Enter your GPA \n");
    scanf ("%f", &studentGPA);

    printf ("Enter your section letter \n");
    scanf(" %c", &studentSectionLetter);

    printf ("Age is: %d\n", studentAge);
    printf ("Grade is: %.2f\n", studentExamScore);
    printf ("GPA is: %.4f\n", studentGPA);
    printf ("Section letter is %c\n", studentSectionLetter);
    return 0;
}