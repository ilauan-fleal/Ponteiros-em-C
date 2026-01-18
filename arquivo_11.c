#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//TRABALHANDO COM STRINGS EM C!

int main(){
    setlocale(LC_ALL, "Portuguese");
    char NomeDoCurso[20] = "C Progressivo";
    int contador;
    for(contador = 0; contador < 20; contador++){
        //AQUI SERÁ EXIBIDA A CITAÇÃO COMPLETA: C PROGRESSIVO
        printf("%c", NomeDoCurso[contador]);
    }
    for(contador = 0; NomeDoCurso[contador] != '\0'; contador++){
        //AQUI SERÁ INDICADA A POSIÇÃO ONDE ESTÁ O 0

        printf("\nO '\\0' está na posição %d da string.\n", contador);
    }
}
