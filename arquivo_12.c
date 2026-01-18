#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//UMA STRING EM C É CONSIDERADA UM VETOR, E UM VETOR JÁ É UM ENDEREÇO DE MEMÓRIA!



int main(){
    setlocale(LC_ALL, "Portuguese");
    char Nome1[21], Nome2[21];
    printf("Digite seu primeiro nome:\n");
    scanf("%s", Nome1);
    printf("Ok, agora, digite seu segundo nome:\n");
    scanf("%s", Nome2);
    printf("Prezador Sr(a) %s %s, bem-vindo ao curso de C.\n", Nome1, Nome2);



}


