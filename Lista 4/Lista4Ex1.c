#include <stdio.h>
#include <string.h>

#define N 4

typedef struct 
{
    char nome[40];
    char telefone[16];      // define a struct com os dados de um contato
    char categoria[20];
} contato;



int main (){

    contato Agenda[N];  // cria uma agenda para dizer que, dentro de uma agenda terá N contatos
    char buscarCategoria[20];       // variavel para comparar com  busca da categoria da struct agenda.categoria
    int encontrados;

    strcpy(Agenda[0].nome, "Ana Silva"); // NOMES
    strcpy(Agenda[1].nome, "Ana Silva2");
    strcpy(Agenda[2].nome, "Ana Silva3");
    strcpy(Agenda[3].nome, "Ana Silva4");

    strcpy(Agenda[0].telefone, "(51)9 99999991");//telefones
    strcpy(Agenda[1].telefone, "(51)9 99999992");
    strcpy(Agenda[2].telefone, "(51)9 99999993");
    strcpy(Agenda[3].telefone, "(51)9 99999994");

    strcpy(Agenda[0].categoria, "Amigos");//categoria
    strcpy(Agenda[1].categoria, "faculdade");
    strcpy(Agenda[2].categoria, "faculdade");
    strcpy(Agenda[3].categoria, "faculdade");

    printf("Digite a categoria que deseja buscar:");
    scanf("%19s", buscarCategoria);     //%19s para usar até 20 caracteres na busca de uma categoria ja que é um char[20]

    for(int i=0; i<N; i++){
        if (strcasecmp(Agenda[i].categoria, buscarCategoria) == 0 ){ //strcasecmp = str(string) case(ignora maiusculuas ou etc) cmp(compare) -> comando de comparação de string nao sendo sensivel a uppercase
            printf("Nome:%s\nTelefone:%s\nCategoria:%s\n---\n", Agenda[i].nome, Agenda[i].telefone, Agenda[i].categoria); // print padrao
            encontrados = encontrados +1;
            
        }
    }
    printf("Encontrados: %d", encontrados); // indica quantidade de encontrados fora do for para nao repetir




    






    return 0;
}
