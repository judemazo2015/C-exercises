#include <stdio.h>

void printMultipTab(int num, int limit)
{
    for(int i=1; i<=limit; i++)
    {
        printf("%d x %d = %d\n", num, i, num*i);
    }
}

int main (void)
{
    int n, lim;
    printf("Enter an integer then a limit: ");
    scanf("%d %d", &n, &lim);

    printMultipTab(n, lim);

    return 0;
}
