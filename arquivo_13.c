#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
//TRABALHANDO STRINGS COM OS MÉTODOS GETS() E FFLUSH(STDINS)!
//FGETS() --> RECEBE STRING!
//FFLUSH() --> LIMPA BUFFER!
//FGETS(STRING_PARA_LER, TAMANHO_DA_STRING, STDIN)

int main(){


    char Nome[31], Sobrenome[31], DataDeNascimento[11];
    int Idade;
    printf("Insira seu nome:\n");
    fgets(Nome, sizeof Nome, stdin);
    printf("Insira seu sobrenome:\n");
    fgets(Sobrenome, sizeof Sobrenome, stdin);
    printf("Insira sua idade:\n");
    scanf("%d", &Idade);
    //LIMPA BUFFER
    fflush(stdin); 
    //MÉTODO PADRÃO , PARA WINDOWS!
    printf("Data de nascimento:\n");
    fgets(DataDeNascimento, sizeof DataDeNascimento, stdin);
    
    //AQUI OS DADOS INSERIDOS SÃO DEVIDAMENTE EXIBIDOS!!

    printf("Nome: %s", Nome);
    printf("Sobrenome: %s", Sobrenome);
    printf("Idade: %d\n", Idade);
    printf("Data de nascimento:\n");
    //ESSE COMANDO IRÁ INSERIR O DADO DA DATA DE NASCIMENTO DO USUÁRIO!

    puts(DataDeNascimento);
    return 0;











}
