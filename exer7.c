#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf(" %d %d", &a, &b);

    printf("Both positve: %d\n", a >= 0 && b >= 0);
    printf("At least one is negative: %d\n", a < 0 || b < 0);
    printf("Not both are greater than 100: %d\n", !(a>100 && b>100));
    
    return 0;
}