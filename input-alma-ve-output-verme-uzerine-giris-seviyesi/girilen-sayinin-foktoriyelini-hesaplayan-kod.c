#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int counter = 1;
    int product = 1;

    while (counter <= 5) {
        product = product*counter;
        counter++;
    }
    printf("Product of numbers from 1 to 5 is: %d\n", product);
    return 0;
}