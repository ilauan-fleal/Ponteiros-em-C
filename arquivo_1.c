#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
//AGORA IREMOS ESCREVER UM CÓDIGO QUE MOSTRA A DIFERENÇA ENTRE ENDEREÇO E VALORES EM VARIÁVEIS



int main(){
    setlocale(LC_ALL, "Portuguese");
    char c = 'd';
    int n;
    printf("O valor contido na variável c é %c\n", c);
    printf("O endereço da variável c é %d\n", &c);


}