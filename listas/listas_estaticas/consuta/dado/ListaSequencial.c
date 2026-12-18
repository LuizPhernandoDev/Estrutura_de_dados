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

int consulta_lista_mat(Lista *li, int mat, struct aluno *al) {
    if (li == NULL || al == NULL)
        return 0;

    int i = 0;
    while (i < li->qtd && li->dados[i].matricula != mat)
        i++;

    if (i == li->qtd)      // não encontrou
        return 0;

    *al = li->dados[i];
    return 1;
}

void libera_lista(Lista *li) {
    free(li);
}