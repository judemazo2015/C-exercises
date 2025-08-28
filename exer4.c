#include <stdio.h>

int main(void)
{
    float num1, num2;

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Enter the second number: ");
    scanf("%f", &num2);
    
    printf("%.2f multiplied by %.2f is %.2f", num1, num2, num1 * num2);

    return 0;
}