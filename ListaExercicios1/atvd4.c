
#include <stdio.h>

int totalVendas = 0;
float valorAcumulado = 0.0;

void registrarVenda(float valor){

    totalVendas += 1;
    valorAcumulado += valor;

    float comissao = valor * 0.05;

    printf("\nVenda registrada: R$ %.2f", valor);
    printf("\nO valor da comissao dessa venda eh: R$ %.2f\n", comissao);
}

void relatorio(void){

    printf("\n===== RELATORIO =====\n");

    printf("Quantidade total de vendas: %d\n", totalVendas);
    printf("Valor total acumulado: R$ %.2f\n", valorAcumulado);

    if(totalVendas > 0){
        printf("Ticket medio: R$ %.2f\n", valorAcumulado / totalVendas);
    } else {
        printf("Nenhuma venda registrada.\n");
    }
}

int main(){

    float valor;

    printf("Digite o valor da venda (0 para encerrar): ");
    scanf("%f", &valor);

    while(valor != 0){

        registrarVenda(valor);

        printf("\nDigite o valor da venda (0 para encerrar): ");
        scanf("%f", &valor);
    }

    relatorio();

    // Teste de variavel local:
    // printf("%f", comissao);
    // O compilador informa que comissao nao foi declarada neste escopo.
    // Isso acontece porque comissao e uma variavel local de registrarVenda()
    // e so pode ser acessada dentro dessa funcao.

    return 0;
}
