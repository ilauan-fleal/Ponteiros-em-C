#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//AQUI, IREMOS COMPARAR OS ENDEREÇOS DE ARMAZENAMENTO DE CADA VARIÁVEL!!


int main(){
    setlocale(LC_ALL,"Portuguese");
    char nome1, nome2;
    int number1, number2;
    double decimal1, decimal2;
    printf("Endereço de nome1: %d, Endereço de nome2: %d\n", &nome1, &nome2);
    printf("Endereço de number1: %d, Endereço de number2: %d\n", &number1, &number2);
    printf("Endereço de decimal1: %d, Endereço de decimal2: %d\n", &decimal1, &decimal2);

//É POSSÍVEL OBSERVAR QUE NO CASO DE INTEIROS, O ESPAÇO DE ENDEREÇAMENTO, DE UMA VARIÁVEL, PARA OUTRA É DE 4 UNIDADES!

//JÁ NO CASO DE CHARS ELAS ESTÃO AO LADO DA OUTRA, POIS SÓ OCUPAM 1 BYTE CADA UMA!

//JÁ NAS VARIÁVEIS DO TIPO DOUBLE SEUS ENDEREÇOS ESTÃO DISTANTES EM 8 UNIDADES DE UMA VARIÁVEL PARA OUTRA!





}