#include <stdio.h>

int power (int base, int exponent)
{   int res=1;
    for (int i=1; i<=exponent; i++)
    {
        res*=base;
    }
    return res;
}

int main (void)
{
    int b, e;
    printf("Enter base and exponent: ");
    scanf("%d %d", &b, &e);
    printf("%d to the power of %d is %d", b, e, power(b, e));

    return 0;
}
