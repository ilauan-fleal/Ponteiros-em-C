#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

//OBSERVA-SE UM SIMPLES EXEMPLO, NO QUAL SERÁ USADO UM PONTEIRO PARA PERCORRER UM ARRAY!


int main(){
    char  * Ponteiro;
    char Array[] = {'A', 'B', 'C', 'D', 'E'};
    Ponteiro = Array;
    for(int i = 0; i < strlen(Array) - 1; i++){
        printf("Elemento %d=%c\n", i + 1, *Ponteiro);
        *Ponteiro++;
    }
}

