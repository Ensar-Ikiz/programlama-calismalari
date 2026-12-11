#include <stdio.h>
#include <stdlib.h>

int isValidAmount(int amount) {
    if (amount > 0 && amount % 5 == 0)
        return 1;
        else
            return 0;

}
int noteCount(int amount, int note) {
    return amount / note;
}

int remainingAmount(int amount, int note) {
    return amount % note;
}

int main(void) {
    int notes[6] = {200, 100, 50, 20, 10, 5};
    int amount;

    printf("Enter the amount to withdraw: ");
    if (scanf("%d", &amount) != 1) {
        printf("Invalid amount! The amount must be a positive multiple of 5.\n");
        return 0;
    }

    if (isValidAmount(amount)==0) {
        printf("Invalid amount! The amount must be a positive multiple of 5.\n");
        return 0;
    }

    int currentAmount = amount;
    int totalNotes = 0;

    for (int i = 0; i < 6; i++) {
        int note = notes[i];
        int count = noteCount(currentAmount, note);
        currentAmount = remainingAmount(currentAmount, note);

        if (count > 0) {
            printf("%d TL x %d\n", note, count);
            totalNotes += count;
        }
    }

    printf("Total number of banknotes: %d\n", totalNotes);

    return 0;
}

