#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//AGORA, IREMOS INICIAR A REALIZAÇÃO DE OPERAÇÕES MATEMÁTICAS EM C!!

int main(){
    setlocale(LC_ALL, "Portuguese");
    //AQUI ESTÁ SENDO DECLARADO UM ARRAY, E UMA VARIÁVEL DE NOME R
    int ProgressaoAritmetica[10], r;
    //AQUI É DECLARADO O PONTEIRO
    int *ponteiro;
    printf("Insira o valor inicial dessa PA:\n");
    scanf("%d", &ProgressaoAritmetica);
    //IGUALA-SE O PONTEIRO CRIADO AO ARRAY DEFINIDO!
    ponteiro = ProgressaoAritmetica;
    printf("Insira a razão dessa PA:\n");
    scanf("%d", &r);
    //ESSE LOOPING SERÁ USADO, PARA PERCORRER TODA A NOSSA PA E ASSIM PREENCHÊ-LA!
    while(ponteiro != &ProgressaoAritmetica[9]){
        
        //OPERAÇÃO DE INCREMENTO ENVOLVENDO PONTEIROS!!

        *(1 + ponteiro) = *ponteiro + r;
        //A CADA INCREMENTO, O PONTEIRO APONTA PARA O ENDEREÇO SEGUINTE
        ponteiro++; 
    }
    //LAÇO FOR PARA PERCORRER TODOS OS ELEMENTOS
    for(ponteiro = ProgressaoAritmetica; ponteiro <= &ProgressaoAritmetica[9]; ponteiro++){
        printf("-> %d\n", *ponteiro);

    }




}
