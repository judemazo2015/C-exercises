#include <stdio.h>

int max (int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main (void)
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d",&x,&y);
    printf("%d is bigger.", max(x, y));

    return 0;
}
