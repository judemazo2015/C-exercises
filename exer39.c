#include <stdio.h>

int main(void) {
    int nums[10], size = sizeof(nums)/sizeof(nums[0]);
    int pos=0, neg=0, zero=0;

    printf("Enter 10 integers: ");
    for (int i=0;i<10;i++){
        scanf("%d", &nums[i]);
    }

    for (int i=0;i<size;i++){
        if (nums[i]>0) {
            pos+=1;
        }
        else if (nums[i]<0){
            neg+=1;
        }
        else {
            zero+=1;
        }
    }
    printf("\nPositive: %d\nNegative: %d\nZero: %d\n", pos, neg, zero);
    return 0;
}
