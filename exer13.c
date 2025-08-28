#include <stdio.h>

int main(void)
{
    int age;
    char ID, med_con, eligible = 'I';
    printf("Enter age: ");
    scanf(" %d", &age);

    if (age >= 0 && age < 18)
    {
        eligible = 'N';
    }
    else if (age >= 18)
    {
        printf("Do you have a valid ID (Y/N)? ");
        scanf(" %c", &ID);

        if (ID == 'Y' || ID == 'y')
        {
            printf("Do you have a medical condition (Y/N)?");
            scanf(" %c", &med_con);
            if (age > 60 || med_con == 'Y' || med_con == 'y')
            {
                eligible = 'Y';
            }
            else
            {
                eligible = 'N';
            }
        }
        else if (ID == 'N' || ID == 'n')
        {
            eligible = 'N';
        }
    }

    if (eligible == 'Y')
    {
        printf("You are eligible for vaccination.\n");
    }
    else if (eligible == 'N')
    {
        printf("You are NOT eligible for vaccination.\n");
    }
    else
    {
        printf("Invalid input.\n");
    }
    return 0;
}