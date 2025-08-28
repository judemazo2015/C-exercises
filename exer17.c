#include <stdio.h>

int main (void) {
    int num, n = 1, fact = 1;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    while (n <= num){
        fact *= n;
        n++;
    }
    printf("Factorial of your number is: %d", fact);
    return 0;
}