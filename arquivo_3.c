#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Esse programa em C, irá exibir quantos bytes cada variável ocupa, bem como, seu endereço de memória!!

int main(){
    setlocale(LC_ALL, "Portuguese");
    char caractere;
    int number;
    float delta;
    
    //AQUI SERÃO EXIBIDOS OS ESPAÇOS OCUPADOS, PELAS VARIÁVEIS E SEUS ENDEREÇOS DE MEMÓRIA!!

    printf("O espaço ocupado por um caractere é %d e seu endereço é %d\n", sizeof(caractere), &caractere);
    printf("O espaço ocupado por um inteiro é %d e seu endereço é %d\n", sizeof(number), &number);
    printf("O espaço ocupado por um float é %d e seu endereço é %d\n", sizeof(delta), &delta);
}
