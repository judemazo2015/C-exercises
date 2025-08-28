#include <stdio.h>

int main(void)
{
    int age;
    printf("Type your age: ");
    scanf(" %d", &age);

    if (age < 0)
    {
        printf("Invalid age.");
    }
    else if (age >= 0 && age < 13)
    {
        printf("You're a child.");
    }
    else if (age >= 13 && age <= 19)
    {
        printf("You're a teenager");
    }
    else if (age >= 20)
    {
        printf("You're an adult");
    }
    return 0;
}