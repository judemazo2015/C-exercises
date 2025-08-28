#include <stdio.h>

int main (void) {
    int n[5];
    int winner, max_f=0;
    printf("Enter 5 integers: ");
    for (int i=0; i<5; i++){
        scanf("%d", &n[i]);
    }

    for (int i=0; i<5; i++){
        for (int j=i+1; j<5; j++){
            int temp;
            if (n[j] < n[i]){
                temp = n[i];
                n[i] = n[j];
                n[j] = temp;
            }
        }
    }
    printf("Sorted: ");
    for (int i=0; i<5; i++){
        printf("%d ", n[i]);
    }
    return 0;
}
