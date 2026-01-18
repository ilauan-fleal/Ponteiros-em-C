#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main(){
    int arrayAleatorio[10];
    
    //SERÁ EXIBIDA A POSIÇÃO DE MEMÓRIA DO PRIMEIRO ELEMENTO
    setlocale(LC_ALL, "Portuguese");
    printf("Vamos imprimir um vetor teste: %d\n",arrayAleatorio );

    //É ANÁLOGO AO SEGUINTE PRINTF
    printf("Vamos observar o endereço de memória, desse array: %d\n", &arrayAleatorio[0]);
    //O NOME DE UM VETOR, É NA PRÁTICA , UMA DECLARAÇÃO DE PONTEIRO, PARA O PRIMEIRO ELEMENTO DESSE VETOR!
    //PORTANTO, É POSSÍVEL , ESCREVER
    
    int ptr = arrayAleatorio;
    //PRONTO ACIMA JÁ DECLARAMOS UM PONTEIRO, PARA O ARRAY!
    //OU ENTÃO PODERÍAMOS TER DIGITADO --> INT PTR = &ARRAYALEATORIO[0]
}
