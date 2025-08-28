#include <stdio.h>

int main(void)
{
    int num1, num2, sum, diff, prod;
    float quo;

    printf("Enter two integers (separate them using space): ");
    scanf(" %d %d", &num1, &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    prod = num1 * num2;
    quo = (float)num1 / num2;

    printf("Sum: %d\nDifference: %d\nProduct: %d\nQuotient: %.2f\n", sum, diff, prod, quo);

    return 0;
}