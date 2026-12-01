#include <stdio.h>
int main (void){
    int n, c1=0, c2=0, c3=0;
    int a;

    scanf("%i",&n);
    for (int i=0;i<n;i++){
        scanf("%i",&a);
        if(a>0)
            c1++;
        else{
            if(a<0)
                c2++;
        else
            c3++;
        }
    }

    return 0;
}