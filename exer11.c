#include <stdio.h>

int main(void)
{
    int age;
    char ID;
    printf("Enter age: ");
    scanf(" %d", &age);

    if (age >= 0 && age < 17)
    {
        printf("Do you have an ID (Y/N)?");
        scanf(" %c", &ID);
        if (ID == 'Y' || ID == 'y')
        {
            printf("You may enter.\n");
        }
        else if (ID == 'N' || ID == 'n')
        {
            printf("You are not allowed to enter.\n");
        }
        else
        {
            printf("Invalid ID input.\n");
        }

    }
    else if (age >= 17)
    {
        printf("You may enter.\n");
    }
    else
    {
        printf("Invalid age.\n");
    }

    return 0;
}