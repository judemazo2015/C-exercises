#include <stdio.h>

int main(void)
{
    int age;
    float fave;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your favorite decimal number: ");
    scanf("%f", &fave);

    printf("You are %d years old and your favorite number is %.2f", age, fave);

    return 0;
}