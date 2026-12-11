#include <stdio.h>
#include <stdlib.h>
void printBinary(int n) {
    if (n>1)
        printBinary(n/2);
            printf("%d", n%2);

}

int main() {
    int numbers[5] = {5, 10, 13, 32, 255};

    for (int i=0; i<5; i++) {
        printf("%d -> ", numbers[i]);
        printBinary(numbers[i]);
        printf("\n");
    }

    return 0;
}
