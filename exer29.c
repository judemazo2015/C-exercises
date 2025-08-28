#include <stdio.h>

int factorial (int num)
{
    int f=1;
    if (num == 0){
        return 1;
    }
    for(int i=1; i<=num; i++)
    {
        f*=i;
    }
    return f;
}

int main (void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Factorial of N is %d", factorial(n));

    return 0;
}
