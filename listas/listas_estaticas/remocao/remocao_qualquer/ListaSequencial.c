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

int remove_lista(Lista *li, int mat) {
    if (li == NULL)
        return 0;
    if (li->qtd == 0)
        return 0;

    int k = 0;
    while (k < li->qtd && li->dados[k].matricula != mat)
        k++;

    if (k == li->qtd)      // não encontrou
        return 0;

    for (int i = k; i < li->qtd - 1; i++)
        li->dados[i] = li->dados[i + 1];

    li->qtd--;
    return 1;
}

void libera_lista(Lista *li) {
    free(li);
}