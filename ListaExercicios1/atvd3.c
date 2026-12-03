#include <stdio.h>

float calcularIMC(float peso, float altura){
    float IMC = peso / (altura*altura);
return IMC;
}

float classificarIMC(float IMC){
    if(IMC <= 18.5){
        return 1;
    }else if(IMC >18.5 && IMC <= 25){
        return 2;
    }else if(IMC >25 && IMC <= 30){
        return 3;
    }else if(IMC >40){
        return 4;
    }
}

void exibirResultado(float IMC, int faixa){
    printf("IMC: %.2f - ", IMC);

    switch (faixa) {
        case 1:
            printf("Abaixo do peso\n");
            break;
        case 2:
            printf("Normal\n");
            break;
        case 3:
            printf("Sobrepeso\n");
            break;
        case 4:
            printf("Obesidade\n");
            break;
    }

}

int main(){

    int qtd;

    printf("Quantas pessoas serao avaliadas:");
    scanf("%d", &qtd);

    if(qtd <=0){
        printf("Quantidade de pessoas invalida");
    }else{

        for(int i; i <= qtd-1; i++){
            float peso;
            float altura;

            printf("Digite o peso da pessoa %d:", i+1);
            scanf("%f", &peso);

            printf("Digite a altura da pessoa %d:", i+1);
            scanf("%f", &altura);

            float IMC = calcularIMC(peso, altura);
            int faixa = classificarIMC(IMC);
            exibirResultado(IMC, faixa); 



        }


    }


}