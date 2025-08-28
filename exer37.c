#include <stdio.h>

void reverse(int nums[5]) {
    int temp;
    for(int i=0; i<5/2; i++){
        temp = nums[i];
        nums[i] = nums[4-i];
        nums[4-i] = temp;
    }
}

int main (void) {
    int nums[5];
    printf("Enter 5 integers: ");
    for (int i=0; i<5; i++) {
        scanf("%d", &nums[i]);
    }
    reverse(nums);
    printf("Reverse: ");
    for (int j=0; j<5; j++){
        printf("%d ", nums[j]);
    }
    return 0;
}

/*
1 2 3 4 5
*/
