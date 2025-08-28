#include <stdio.h>

int main (void) {
    int pass;

    do {
        printf("Enter password: ");
        scanf("%d", &pass);
    } while(pass != 1234);
    printf("Correct!");
    return 0;
}