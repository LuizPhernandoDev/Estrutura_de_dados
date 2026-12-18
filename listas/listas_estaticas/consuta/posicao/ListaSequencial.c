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

int consulta_lista_pos(Lista *li, int pos, struct aluno *al) {
    if (li == NULL || al == NULL || pos <= 0 || pos > li->qtd)
        return 0;

    *al = li->dados[pos-1];
    return 1;
}

void libera_lista(Lista *li) {
    free(li);
}