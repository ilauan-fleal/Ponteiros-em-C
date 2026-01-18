#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//AO DECLARAR UM VETOR EM C E DARMOS UM PRINTF, ESTAREMOS IMPRIMINDO O ENDEREÇO DA PRIMEIRA VARIÁVEL DESSE VETOR!
//EIS AQUI , UMA SEMELHANÇA ENTRE ARRAYS E PONTEIROS!


int main(void){

    setlocale(LC_ALL, "Portuguese");
    //O NOME DO VETOR JÁ É UM PONTEIRO, PARA O PRIMEIRO ELEMENTO!
    
    int array[10];
    printf("Imprimindo array de teste: %d\n", array);
    printf("Imprimindo endereço do primeiro elemento: %d\n", &array[0]);
    return 0;



}

