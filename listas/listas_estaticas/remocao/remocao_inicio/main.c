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
    
    int x = remove_lista_inicio(li);
    
    libera_lista(li);
    return 0;
}