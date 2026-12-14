
#include <stdio.h>

void lerVetor(int v[], int tam){
    for(int i=0; i<tam; i++){

        printf("Digite um numero:");
        scanf("%d", &v[i]);

    }
}

void mostrarVetor(int v[], int tam){

    for(int i =0; i<tam; i++){
        printf("Vetor[%d] = %d\n", i, v[i]);
    }
}

int somaVetor(int v[], int tam){
    int valorSoma = 0;
    for(int i = 0; i<tam; i++){
        valorSoma += v[i];
    }
    printf("%d", valorSoma);
    return valorSoma;
}

int mediaVetor(int v[], int tam){
    int valorSoma = 0;
    for(int i = 0; i<tam; i++){
        valorSoma += v[i];
    }

    float valorMedia = valorSoma/tam;
    printf("%f", valorMedia);
    return valorMedia;
}

int maiorVetor(int v[], int tam){

    int maiorVetor = v[0];

    for(int i = 1; i < tam; i++){

        if(v[i] > maiorVetor){
            maiorVetor = v[i];
        }

    }

    return maiorVetor;
}

int menorVetor(int v[], int tam){

    int menorVetor = v[0];

    for(int i = 1; i < tam; i++){

        if(v[i] < menorVetor){
            menorVetor = v[i];
        }

    }

    return menorVetor;
}



int main(){

    int tam = 4;
    int v[100];
    int opcao;

    do {

        printf("\n===== ESTATISTICAS =====\n");
        printf("1 - Ler vetor\n");
        printf("2 - Mostrar vetor\n");
        printf("3 - Somar valores\n");
        printf("4 - Calcular media\n");
        printf("5 - Maior valor\n");
        printf("6 - Menor valor\n");
        printf("0 - Sair\n");
        printf("Escolha: ");

        scanf("%d", &opcao);

        switch(opcao){

            case 1:
                lerVetor(v, tam);
                break;

            case 2:
                mostrarVetor(v, tam);
                break;

            case 3:
                somaVetor(v, tam);
                break;

            case 4:
                mediaVetor(v, tam);
                break;

            case 5:
                maiorVetor(v,tam);
                break;

            case 6:
                menorVetor(v,tam);
                break;

            case 0:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}
