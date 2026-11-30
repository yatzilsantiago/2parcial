#include <stdio.h>
int main (void){
    int a, b, n;

    scanf("%i",&n);
    a=2;
    b=0;
    printf("1%i",a);
    for(int i=0; i<n; i++){
        printf("1/%i,a");
        a+=2;
        if(b==0){
            printf("+");
            b=1;
            }
        else {
            printf("-");
            b=0;
        }
    }



    return 0;
}