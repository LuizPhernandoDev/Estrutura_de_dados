#include <stdio.h>
#include <stdlib.h>
#include "Listas_dinamicas.h"

int main() {
	struct aluno dados_aluno;
	int matricula = 5;
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    libera_lista(li);
    return 0;
}