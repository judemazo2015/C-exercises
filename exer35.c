    #include <stdio.h>

    int main (void) {
        int nums[5];

        printf("Enter 5 integers: ");
        for (int i=0; i<5; i++){
            scanf("%d", &nums[i]);
        }
        printf("\nYour numbers are: \n");
        for (int j=0; j<5; j++){
            printf("%d\n", nums[j]);
        }
        return 0;
    }
