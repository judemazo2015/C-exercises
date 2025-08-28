#include <stdio.h>

int main(void)
{
    int age;
    char day;
    float price, discount;
    printf("Enter age and day of the week (M, T, W, H, F, S, U): ");
    scanf(" %d %c", &age, &day);

    if (day == 'W' || day == 'w')
    {
        discount = 0.20f;
    }
    else{
        discount = 0.00f;
    }
    
    if (age >= 0 && age <13)
    {
        price = 120.00f;
    }
    else if (age >=13 && age <= 17)
    {
        price = 150.00f;
    }
    else if (age >= 18 && age <= 59)
    {
        price = 200.00f;
    }
    else if (age >= 60)
    {
        price = 100.00f;
    }
    else{
        printf("Invalid age.");
        return 0;
    }
    
    price = price - (price * discount);
    printf("Your final ticket price is $%.2f.", price);

    return 0;
}