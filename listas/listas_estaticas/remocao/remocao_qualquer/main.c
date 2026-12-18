#include <stdio.h>
#include <stdlib.h>
#include "ListaSequencial.h"

int main() {
    Lista *li;
    int matricula_aluno = 12345;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    int x = remove_lista(li, matricula_aluno);
    
    libera_lista(li);
    return 0;
}