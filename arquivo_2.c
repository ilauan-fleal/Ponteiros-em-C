#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//NESSE CÓDIGO EM C IREMOS OBSERVAR, QUAL É O ESPAÇO OCUPADO POR CADA UMA DAS VARIÁVEIS NA MEMÓRIA DO PC
//No caso, iremos usar a função sizeof, para isso.

int main(){
    printf("Um char ocupa    %d bytes no PC.\n", sizeof(char));
    printf("Um float ocupa   %d bytes no PC.\n", sizeof(float));
    printf("Um inteiro ocupa %d bytes no PC.\n", sizeof(int));
    printf("Um float de duas casas decimais ou double ocupa %d bytes no PC.\n", sizeof(double));



}
