#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//MOSTRANDO VALOR DE VARIÁVEIS APONTADAS POR PONTEIROS!!

int main(){
    int number1, number2, number3;
    int *Ponteiro = &number1;
    int *SegundoPonteiro  = &number2;
    int *TerceiroPonteiro = &number3;
    setlocale(LC_ALL, "Portuguese");
    printf("Olá digite um valor 1:\n");
    scanf("%d", Ponteiro);
    printf("Ok, agora digite um novo valor:\n");
    scanf("%d", SegundoPonteiro);
    printf("Excelente, agora, digite um terceiro valor:\n");
    scanf("%d", TerceiroPonteiro);
    printf("Os valores inseridos são respectivamente:\n");
    printf("%d\n", *Ponteiro);
    printf("%d\n", *SegundoPonteiro);
    printf("%d\n", *TerceiroPonteiro);

}
