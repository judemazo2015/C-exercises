#include <stdio.h>

int sumUpToN(int num)
{
    int sum=0;

    for (int i=1; i<=num; i++)
    {
        sum+=i;
    }
    return sum;
}

int main (void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Sum from 1 to N is %d.", sumUpToN(n));

    return 0;
}
