#include <stdio.h>

int get_largest(int n[5]) {
    int res=n[0];
    for (int i=1; i<5; i++){
        if (n[i]>res){
            res = n[i];
        }
    }
    return res;
}

int main (void) {
    int nums[5];
    printf("Enter 5 integers: ");
    for (int i=0; i<5; i++){
        scanf("%d", &nums[i]);
    }
    printf("Largest number is %d.", get_largest(nums));
    return 0;
}
