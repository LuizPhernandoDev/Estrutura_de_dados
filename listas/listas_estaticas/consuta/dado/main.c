#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"

int main() {
	struct aluno dados_aluno;
	int matricula = 12345;
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    int x = consulta_lista_mat(li, matricula, &dados_aluno);
    
    libera_lista(li);
    return 0;
}