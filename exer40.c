#include <stdio.h>

int main (void) {
    int n[] = {2,4,2,4,3,2,2,3,4,4}, counted[10] = {0};
    for (int i=0; i<10; i++) {
        if (counted[i]==1){
            continue;
        }
        int f=1;
        for (int j=1+i;j<10;j++){
            if (n[j]==n[i]) {
                f++;
                counted[j]=1;
            }
        }
        printf("\nNumber %d appeared %d times.\n", n[i], f);
    }
    return 0;
}
