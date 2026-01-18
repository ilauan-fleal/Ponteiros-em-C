#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//DECLARANDO PONTEIROS OFICIALMENTE!!



int main(){
    setlocale(LC_ALL, "Portuguese");
    int number = 5;
    double NumeroDecimal = 45.69;
    int *Ponteiro = &number;
    double *NovoPonteiro = &NumeroDecimal;
    printf("Endereço da variável number: %d\n", &number);
    printf("Endereço de memória armazenado no Ponteiro 1: %d\n", &number);
    printf("Endereço da variável NumeroDecimal: %d\n", &NumeroDecimal);
    printf("Endereço de memória armazenado no Ponteiro 2: %d\n", &NovoPonteiro);
    //APÓS UTILIZARMOS O PONTEIRO, IREMOS DESCARTÁ-LO!!
    Ponteiro = NULL;
    NovoPonteiro = NULL;
    printf("Endereço de memória armazenado no Ponteiro1: %d\n", Ponteiro);
    printf("Endereço de memória armazenado no Ponteiro2: %d\n", NovoPonteiro);
    return 0;

}

