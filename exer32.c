#include <stdio.h>

void reverseNum(int num)
{
    while (num!=0)
    {
        printf("%d", num % 10);
        num /= 10;
    }
}

int main (void)
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    reverseNum(n);

    return 0;
}
