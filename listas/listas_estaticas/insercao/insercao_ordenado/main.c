#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"

int main() {
	struct aluno dados_aluno = {12345, "João", 7.0, 8.5, 7.8};
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    int x = insere_lista_ordenado(li, dados_aluno);
    
    libera_lista(li);
    return 0;
}