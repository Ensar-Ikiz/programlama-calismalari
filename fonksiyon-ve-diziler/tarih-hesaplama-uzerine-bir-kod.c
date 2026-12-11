#include <stdio.h>
#include <stdlib.h>
int isLeapYear(int year)
{
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return 1;
    else
        return 0;
}

int daysInMonth(int month, int year)
{
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
        return 31;
    else if (month == 4 || month == 6 || month == 9 || month == 11)
        return 30;
    else if (month == 2)
    {
        if (isLeapYear(year) == 1)
            return 29;
        else
            return 28;
    }
    else
        return 0;
}

int isValidDate(int day, int month, int year)
{
    if (year < 1 || month < 1 || month > 12)
        return 0;
    else
    {
        int maxDays = daysInMonth(month, year);
        if (day < 1 || day > maxDays)
            return 0;
        else
            return 1;
    }
}

int dayOfYear(int day, int month, int year)
{
    int total = 0;
    for (int m = 1; m < month; m++)
        total += daysInMonth(m, year);
    total += day;
    return total;
}

int main()
{
    int day, month, year;

    printf("Enter a date (day month year): ");
    scanf("%d %d %d", &day, &month, &year);

    if (isValidDate(day, month, year) == 0)
        printf("Invalid date!\n");
    else
    {
        int leap = isLeapYear(year);
        int doy = dayOfYear(day, month, year);
        int totalDays;

        if (leap == 1)
        {
            printf("%d is a leap year.\n", year);
            totalDays = 366;
        }
        else
        {
            printf("%d is not a leap year.\n", year);
            totalDays = 365;
        }

        int remaining = totalDays - doy;
        printf("Day of the year: %d\n", doy);
        printf("Days remaining: %d\n", remaining);
    }

    return 0;
}