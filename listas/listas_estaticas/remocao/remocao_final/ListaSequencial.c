#include "ListaSequencial.h"

struct lista {
    int qtd;
    struct aluno dados[MAX];
};

Lista *cria_lista() {
    Lista *li = (Lista *) malloc(sizeof(struct lista));
    if (li != NULL)
        li->qtd = 0;
    return li;
}

int remove_lista_final(Lista* li, struct aluno al) {
    if (li == NULL)
        return 0;
    if (li->qtd==0)
        return 0;
    li->qtd--;
    return 1;
}

void libera_lista(Lista *li) {
    free(li);
}