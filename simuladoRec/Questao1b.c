#include <stdio.h>

int liga(int s)
{
    s = 1;
    return s;
}
void desliga(int s) { s = 0; }

int main(void)
{
    int estado = 0;
    estado = liga(estado);
    desliga(estado);
    printf("%d\n", estado);
    return 0;

}

// Explicação do codigo:

// dentro da main é declarado a variavel estado com inicio em 0
// após isso é chamado a função liga passado o valor da variavel estado
// dentro da função liga, o parametro "s" tem valor da variavel estado pois foi passado na função na main
// tranforma o valor de estado que era 0 em 1
// retorna no cmd 1 por conta do return s que declara a função liga = 1 e no print da main sai esse valor
// após isso passa pela função desliga que torna a variavel estado, novamente tratada como s em 0
// apos isso printa novamente o valor para o print retornando dois "1", pois a a segunda chamada se trata de um procedimento que nao retorna valor, entao estado segue sendo 1