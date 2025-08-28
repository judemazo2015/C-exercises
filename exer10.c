#include <stdio.h>

int main(void)
{
    float grade;
    printf("Enter your grade: ");
    scanf("%f", &grade);

    if (grade < 0 || grade >100)
    {
        printf("Invalid grade.");
    }
    else if (grade >= 90)
    {
        printf("Excellent! You passed with High Honors.");
    }
    else if (grade >= 85)
    {
        printf("Great job! You passed with Honors.");
    }
    else if (grade >= 75)
    {
        printf("You passed.");
    }
    else if (grade < 75)
    {
        printf("Sorry, you failed.");
    }

    return 0;
}