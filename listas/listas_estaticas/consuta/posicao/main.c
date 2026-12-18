#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"

int main() {
	struct aluno dados_aluno;
	int posicao = 5;
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    int x = consulta_lista_pos(li, posicao, &dados_aluno);
    
    libera_lista(li);
    return 0;
}