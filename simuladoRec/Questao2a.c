#include <stdio.h>

int conta_acertos(char gab[], char resp[], int n){

    int qtdAcertos;

    for(int i = 0; i<n; i++){
        if(gab[i] == resp[i]){
            qtdAcertos += 1;
        }
    }
    printf("qtd acertos:%d", qtdAcertos);
    return qtdAcertos;


}


int main(){

    int n=5;
    char gab[5] = {'a', 'c', 'b', 'd', 'a'};
    char resp[5] = {'a', 'c', 'a', 'a', 'b'};

    int acertos = conta_acertos(gab, resp, n);


}