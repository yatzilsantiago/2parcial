#include <stdio.h>
int main(void){
    int a=0, b=0, ns=0;
    int contador=0;
    printf("Ingersar nuero A: ");
    scanf("%i",&a);

    printf("Ingersar numero B: ");
    scanf("%i",&b);

    for (ns=a; ns<=b; ns++) {
        if (ns%2!=0) {
            printf("\n%i",ns);
            contador++;
        }
    }
    printf("\n cantidad de numeros impares:%i",contador);


    return 0;
}