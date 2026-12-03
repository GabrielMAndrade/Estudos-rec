#include <stdio.h>

void linha() {
    for (int i = 0; i < 40; i++) {      // cria linha
        printf("=");                                    
    }
    printf("\n");
}

void cabecalho(int numero, int total) {
    linha();
    printf("RELATORIO - pagina %d de %d\n", numero, total);  // adiciona realatorio pagina x de y entre linhas
    linha();
}

void rodape(int numero) {
    linha();
    printf("Fim da pagina %d\n", numero);           //mesma coisa que acima mas de rodape
    linha();
}

int main() {
    int total_paginas = 3;

    for (int pagina = 1; pagina <= total_paginas; pagina++) {           //def total de paginas chama cabeçalho e rodapé, linhas são chamadas dentro do procedimento 
        cabecalho(pagina, total_paginas);
        printf("\nConteudo da pagina %d...\n\n", pagina);
        rodape(pagina);
        printf("\n");
    }

    return 0;       //RESPOSTA: São chamadas de procedimentos e não funções, pois não tem um retorno da função, não héum valor a ser guardado do resultado gerado dentro do procedimento
}
