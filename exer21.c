#include <stdio.h>

int main (void) {
    int i=2, num, prime = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    if (num < 2) {
        prime = 1;
    } else if (num == 2){
        prime = 0;
    } else {
        while (i <= num-1){
            if (num % i == 0) {
                prime = 1;
                break;
            }
            i++;
        }
    }
    if (prime == 0){
        printf("%d is a prime number.", num);
    }else if (prime == 1){
        printf("%d is not a prime number.", num);
    }
 }