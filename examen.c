#include <stdio.h>

int main(void) {
    int n, cd=0, sd=0, may=0;
    int cp=0, ci=0, p=1, dig=0, inv=0;
    int valido=1;

    printf("Ingresa los digitos:\n");

    while(1) {
        printf("Digito: ");
        scanf("%d", &n);

        if(n < 0)
            break;

        if(n == 0 || n > 9) {
            printf("Digito no valido\n");
            valido=0;
        }
        else {
            cd++;
            sd += n;

            if(n % 2 == 0)
                cp++;
            else
                ci++;

            dig = p*n + dig;
            p = p*10;

            inv = inv*10 + n;

            if(may < n)
                may = n;
        }
    }

    if(valido == 1 && cd > 0) {
        printf("Cantidad de cifras: %d\n", cd);
        printf("Suma de los digitos: %d\n", sd);
        printf("Cantidad de pares: %d\n", cp);
        printf("Cantidad de impares: %d\n", ci);
        printf("Cifra mas grande: %d\n", may);
        printf("Numero al reves: %d\n", inv);

        if(dig == inv)
            printf("Resultado: Es ganador\n");
        else
            printf("Resultado: No es ganador\n");
    }
    else {
        printf("Numero no valido\n");
    }

    return 0;
}
