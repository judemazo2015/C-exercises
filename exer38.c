#include <stdio.h>

int get_second_largest (int nums[5]) {
    int largest1, largest2;
    if (nums[0]>nums[1]){
        largest1 = nums[0];
        largest2 = nums[1];
    }
    else{
        largest1 = nums[1];
        largest2 = nums[0];
    }

    for (int i=1; i<5; i++) {
        if (nums[i]>largest1){
            largest2 = largest1;
            largest1 = nums[i];
        }
        else if(nums[i]>largest2) {
            largest2 = nums[i];
        }
    }
    return largest2;
}

int main (void) {
    int nums[5];
    printf("Enter 5 integers: ");
    for (int i=0; i<5; i++){
        scanf("%d", &nums[i]);
    }
    printf("Second largest is %d", get_second_largest(nums));
    return 0;
}

//1 5 3 2 4
