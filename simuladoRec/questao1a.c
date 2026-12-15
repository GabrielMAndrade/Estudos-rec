#include <stdio.h>

int acesso_permitido (int nivelUsuario, int nivelSala){

    if (nivelUsuario >= nivelSala){
        return 1;
    }else{
        return 0;
    }
}

void mensagem (int permitido){
    if(permitido == 1){
        printf("Acesso Permitido!");
    }else{
        printf("Acesso negado...");
    }
}


int main(){
    int nivelUsuario;
    int nivelSala;

    printf("Informe o nivel do usuario:");
    scanf("%d", &nivelUsuario);

    printf("Informe o nivl da sala: ");
    scanf("%d", &nivelSala);

    int permitido = acesso_permitido(nivelUsuario, nivelSala);
    mensagem(permitido);

}