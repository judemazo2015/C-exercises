#include <stdio.h>

int main(void) {
    int opt;

    printf("Enter menu option (1-4): ");
    scanf("%d", &opt);

    switch (opt) {
        case 1:
            printf("Greetings!");
            break;
        case 2:
            int x, y;
            printf("Enter two integers: ");
            scanf("%d %d", &x, &y);
            printf("Sum: %d", x + y); 
            break;  
        case 3:
            float temp;
            printf("Enter temperature in Celcius: ");
            scanf("%f", &temp);
            printf("Temperature in Fahrenheit: %.1f",((temp*9)/5+32));
            break;
        case 4:
            printf("Goodbye!");
            break;
        default:
            printf("Invalid menu option.");   
    }   
    return 0;
}