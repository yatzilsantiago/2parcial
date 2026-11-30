#include <stdio.h>
int main (void){
    int n=5;
    int i;

    for(int j=0; j<n; j++) {
        for(i=0; i<j; i++)
            printf(" ");
        for(i=0; i<n-j; i++)
            printf("*");
        printf("\n");
    }

    return 0;
}