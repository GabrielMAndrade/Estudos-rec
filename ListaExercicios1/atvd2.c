#include <stdio.h>

float celsiusParaFahrenheit(float c) {
    float f = c * 9.0 / 5.0 + 32;
    return f;
}

float celsiusParaKelvin(float c){
    float k = c + 273.15;
    return k;
}

void mostrarConversoes(float c){

    float f = celsiusParaFahrenheit(c);
    float k = celsiusParaKelvin(c);

    printf("Valor em celsius:%f\n",c);
    printf("Valor em Fahrenheit:%f\n",f);
    printf("Valor em Kelvin:%f\n",k);



}




int main(){
    float c;
    float vI; //Valor inicial 
    float vF; //valor final

    printf("Digite o valor inicial em graus celsius:");
    scanf("%f", &vI);

    printf("Digite o valor final em graus celsius:");
    scanf("%f", &vF);

    if (vF < vI){
        printf("Intervalo invalido\n");
    }else{

        for(c = vI; c <= vF; c++){
            mostrarConversoes(c);
        }



    }

    return 0;

}