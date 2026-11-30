#include <stdio.h>
int main (void){
    int n,a=0, b=1,c, i=0;

    scanf("%d",&n);

    while(i<n){
        printf("%d\n",a);

        c=a+b;
        a=b;
        b=c;
        i++;
    }

    return 0;
}