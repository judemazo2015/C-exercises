#include <stdio.h>

int main (void) {
    int i=1, limit, x=0, y=1, z=0;
    printf("Enter a positive integer: ");
    scanf("%d", &limit);

    while (i <= limit) {
        printf("%d ", z);
        x=y;
        y=z;
        z = x + y;
        i++;
    }
    return 0;
}