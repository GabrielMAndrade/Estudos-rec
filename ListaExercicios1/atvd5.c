
#include <stdio.h>

int contador = 100;

void funcaoA(void){

    int contador = 1;

    contador++;

    printf("Funcao A - Contador: %d\n", contador);
}

void funcaoB(void){

    contador++;

    printf("Funcao B - Contador: %d\n", contador);
}

int main(){

    printf("Contador global inicial: %d\n\n", contador);

    funcaoA();
    funcaoB();
    funcaoA();
    funcaoB();

    printf("\nContador global final: %d\n", contador);

    return 0;
}
