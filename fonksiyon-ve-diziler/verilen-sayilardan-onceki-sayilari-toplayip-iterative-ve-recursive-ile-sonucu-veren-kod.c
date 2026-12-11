#include <stdio.h>
#include <stdlib.h>
int sumIterative(int n)
{
    int sum=0;
    for(int i=0; i<=n; i++)
    sum+=i;
    return sum;

}
int sumRecursive(int n)
{
    if(n==1)
        return 1;
    else
   return n + sumRecursive(n-1);
}

int main()
{
    int values[3]={5,10,100};
    for(int i=0; i<3; i++)
    {
        printf("Results are for %d\n\n with iterative: %d\n\n and with recursive: %d\n\n", values[i], sumIterative(values[i]), sumRecursive(values[i]));
    }

    return 0;
}
