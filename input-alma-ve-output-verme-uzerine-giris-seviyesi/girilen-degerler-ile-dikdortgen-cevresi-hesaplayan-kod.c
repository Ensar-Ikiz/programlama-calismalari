#include <stdio.h>
#include <stdlib.h>

int main(void) {

    float height;
    float widht;
    float perimeter;

    printf("Enter height of rectangle \n");
    scanf("%f", &height);

    printf("Enter widht of rectangle \n");
    scanf("%f", &widht);

    printf("The height of rectangle is: %f", height);
    printf("The widht of rectangle is: %f", widht);

    perimeter = 2*(height+widht);
    printf("The perimeter of rectangle is: %.4f", perimeter);
    return 0;
}