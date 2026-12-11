#include <stdio.h>
#include <stdlib.h>
int isValidTime(int hour, int minute) {
    if (hour >= 0 && hour <= 23 && minute >= 0 && minute <= 59)
        return 1;
        else
        return 0;
}

int toMinutes(int hour, int minute) {
    return hour*60+minute;
}

int parkingDuration(int inHour, int inMinute, int outHour, int outMinute) {
    return toMinutes(outHour, outMinute) - toMinutes(inHour, inMinute);
}

int parkingFee(int minutes) {
    int fee = 30;
    if (minutes > 60) {
        int extra = minutes - 60;
        int blocks = (extra + 29) / 30;
        fee += blocks * 10;
    }
    if (fee > 150) {
        fee = 150;
    }
    return fee;
}

int main(void) {
    int inHour, inMinute;
    int outHour, outMinute;

    printf("Entry time (hour minute): ");
    if (scanf("%d %d", &inHour, &inMinute) != 2) {
        printf("Invalid input!\n");
        return 0;
    }

    printf("Exit time (hour minute): ");
    if (scanf("%d %d", &outHour, &outMinute) != 2) {
        printf("Invalid input!\n");
        return 0;
    }

    if (!isValidTime(inHour, inMinute) || !isValidTime(outHour, outMinute)) {
        printf("Invalid time!\n");
        return 0;
    }

    int duration = parkingDuration(inHour, inMinute, outHour, outMinute);
    if (duration <= 0) {
        printf("Exit time must be later than entry time!\n");
        return 0;
    }

    int hours = duration / 60;
    int mins = duration % 60;
    int fee = parkingFee(duration);

    printf("Duration: %d h %d min\n", hours, mins);
    printf("Fee: %d TL\n", fee);

    return 0;
}
