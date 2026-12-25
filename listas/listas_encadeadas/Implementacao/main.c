#include <stdio.h>
#include <stdlib.h>
#include "ListaDinEncad.h"

int main() {
    Lista *li;

    li = cria_lista();
    if (li == NULL) {
        printf("Erro ao criar a lista!\n");
        return 1;
    }
    
    libera_lista(li);
    return 0;
}