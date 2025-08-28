#include <stdio.h>

int main (void) {
    int sum = 0, num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    while (num != 0) {
        sum += (num%10);
        num /= 10;
    }
    printf("Sum: %d", sum);
    return 0;
}