#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//CRIANDO UMA FUNÇÃO PARA INVERTER VALORES EM C

void TrocaValores(int *x, int *y){
    //A VARIÁVEL TEMP IRÁ ARMAZENAR O ENDEREÇO DE X
    //A VARIÁVEL X IRÁ RECEBER O ENDEREÇO DE Y
    //E EM SEGUIDA Y RECEBE O ENDEREÇO DE X
    int temp;
    
    temp = *x;
    *x = *y;
    *y = temp;



}


int main(){

    int x, y;
    setlocale(LC_ALL, "Portuguese");
    printf("Insira o valor de x:\n");
    scanf("%d", &x);
    printf("Ok, agora, insira o valor de y:\n");
    scanf("%d", &y);
    TrocaValores(&x, &y);
    printf("Os valores após, a troca, são:\n");
    printf("x = %d e y =  %d\n", x, y);



}