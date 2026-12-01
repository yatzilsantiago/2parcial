#include <stdio.h>
int maian (void){
    int A, B, i;
    int  num, cont=0, primos=0;

    scanf("%d",&A);
    scanf("%d",&B);
     num=A;

     while(num<=B){
        if(num>=2){
            i=1;
            cont=0;

            while(i<=num){
                if (num %i==0){
                    cont++;
                }
                i++;
            }
            if (cont==2){
                printf("%d\n",num);
                primos++;
            }
        }
        num++;
     }
     printf("cantidad de primos: %d",primos);

    return 0;
}