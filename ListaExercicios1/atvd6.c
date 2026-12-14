
#include <stdio.h>

float aplicarDesconto(float preco, float percentual){

    float desconto = preco * (percentual / 100);

    preco -= desconto;

    printf("Preco dentro da funcao: R$ %.2f\n", preco);

    return preco;
}

int main(){

    float precoBase = 100.00;
    float precoFinal;

    printf("Preco antes da chamada: R$ %.2f\n", precoBase);

    precoFinal = aplicarDesconto(precoBase, 10);

    printf("\nPreco base depois da chamada: R$ %.2f\n", precoBase);
    printf("Preco final com desconto: R$ %.2f\n", precoFinal);

    return 0;
}
