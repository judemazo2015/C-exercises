#include <stdio.h>
int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a%b);
}

int main (void)
{
    int x, y;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &x, &y);

    printf("GCD is %d", gcd(x, y));

}
