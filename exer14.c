#include <stdio.h>
#include <string.h>

int main (void)
{
    int age;
    char priority[7], valid_ID, has_med_con, eligible = 'I';

    printf("Enter age: ");
    scanf(" %d", &age);
    
    if (age >= 18)
    {
        printf("Do you have a valid ID (Y/N)? ");
        scanf(" %c", &valid_ID);

        if (valid_ID == 'N' || valid_ID == 'n')
        {
            eligible = 'N';
        }
        else if (valid_ID == 'Y' || valid_ID == 'y')
        {
            printf("Do you have a medical condition (Y/N)? ");
            scanf(" %c", &has_med_con);
            if (has_med_con == 'Y' || has_med_con == 'y' || has_med_con == 'N' || has_med_con == 'n')
            {
                eligible = 'Y'; 
                if (age > 60)
                {
                    strcpy(priority, "High");
                }
                else
                {
                    if (has_med_con == 'Y' || has_med_con == 'y')
                    {
                        strcpy(priority, "Medium");
                    }
                    else if (has_med_con == 'N' || has_med_con == 'n')
                    {
                        strcpy(priority, "Low");
                    }
                }
            }
        }
    }
    else if (age >= 0 && age < 18)
    {
        eligible = 'N';
    }
    
    if (eligible == 'Y')
    {
        printf("You are eligible. Priority: %s.\n", priority);
    }
    else if (eligible == 'N')
    {
        printf("You are NOt eligible.\n");
    }
    else
    {
        printf("Invalid input.\n");
    }
    return 0;
}