#include <stdio.h>
#include <stdlib.h>
int sumOfDivisors(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0)
            sum += i;
    return sum;
}

int isPrime(int n)
{
    if (sumOfDivisors(n) == 1)
        return 1;
    else
        return 0;
}

int isPerfect(int n)
{
    if (sumOfDivisors(n) == n)
        return 1;
    else
        return 0;
}

int isAbundant(int n)
{
    if (sumOfDivisors(n) > n)
        return 1;
    else
        return 0;
}

void classify(int n)
{
    int sum = sumOfDivisors(n);

    if (isPrime(n) == 1)
        printf("%d: sum of divisors = %d -> prime\n", n, sum);
    else if (isPerfect(n) == 1)
        printf("%d: sum of divisors = %d -> perfect\n", n, sum);
    else if (isAbundant(n) == 1)
        printf("%d: sum of divisors = %d -> abundant\n", n, sum);
    else
        printf("%d: sum of divisors = %d -> none of them\n", n, sum);
}

int main()
{
    int numbers[6] = {6, 7, 12, 28, 29, 15};

    for (int i = 0; i < 6; i++)
        classify(numbers[i]);

    return 0;
}
