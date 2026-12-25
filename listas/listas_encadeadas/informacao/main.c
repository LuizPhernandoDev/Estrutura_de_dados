#include <stdio.h>
#include <stdlib.h>
#include "ListaDinEncad.h"

int main() {
	struct aluno dados_aluno;
	int matricula = 5;
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    int x = tamanho_lista(li);
    
    int y = lista_cheia(li);
    if(lista_cheia){
    	//bloco de comandos a ser executado
	}
    
    libera_lista(li);
    return 0;
}