#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"

int main() {
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    int x = tamanho_lista(li);
    
    int y = lista_cheia(li);
    if(lista_cheia(li)){
    	//bloco de comandos a ser executado
	}
	
	int z = lista_vazia(li);
    if(lista_vazia(li)){
    	//bloco de comandos a ser executado
	}
    
    libera_lista(li);
    return 0;
}