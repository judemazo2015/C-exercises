#include <stdio.h>

void sort(int n[5]){

    for (int i=0; i<5; i++){
        for (int j=0; j<4-i; j++){
            if (n[j] > n[j+1]) {
                int temp =  n[j];
                n[j] = n[j+1];
                n[j+1] = temp;
            }
        }
    }
    printf("Sorted: ");
    for (int i=0; i<5; i++){
        printf("%d ", n[i]);
    }
}

int main (void){
    int nums[5];

    printf("Enter 5 integers: ");
    for (int i=0; i<5; i++) {
        scanf("%d", &nums[i]);
    }
    sort(nums);
    return 0;
}

//10 1 4 8 7
