#include <stdio.h>

int main(void)
{
    int age;
    float height;
    char grade;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Height: ");
    scanf("%f", &height);

    printf("Grade: ");
    scanf(" %c", &grade);

    printf("You are %d years old, %.1f cm tall, and your grade is %c", age, height, grade);

    return 0;
}