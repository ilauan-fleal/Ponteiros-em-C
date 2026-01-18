#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//VAMOS FAZER A CHAMADA PASSAGEM POR REFERÊNCIA!

void DobrarValor(int *number){
    (*number) = (*number) * 2;



}

int main(){
    int numero;
    setlocale(LC_ALL, "Portuguese");
    printf("Digite um valor inteiro e será retornado seu dobro:\n");
    scanf("%d", &numero);
    //A FUNÇÃO IRÁ RECEBER O ENDEREÇO DE MEMÓRIA DA VARIÁVEL NÚMERO!
    DobrarValor(&numero);
    printf("O dobro do valor fornecido é %d\n", numero);


}
