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

int remove_lista_inicio(Lista* li) {
    if (li == NULL)
        return 0;
    if (li->qtd == 0)
        return 0;
    int k = 0;
    for(k=0; k<li->qtd-1; k++)
    	li->dados[k] = li->dados[k+1];
    li->qtd--;
    return 1;
}

void libera_lista(Lista *li) {
    free(li);
}