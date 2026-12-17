#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"

//deve ser feito um projeto para linkar corretamente os arquivos 

int main() {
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