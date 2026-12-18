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

int lista_cheia(Lista* li){
	if(li == NULL)
		return -1;
	else
		return (li->qtd == MAX);
}

int insere_lista_ordenado(Lista* li, struct aluno al) {
    if (li == NULL)
        return 0;
    if (lista_cheia(li))
        return 0;

    int k, i = 0;

    while (i < li->qtd && li->dados[i].matricula < al.matricula)
        i++;

    for (k = li->qtd - 1; k >= i; k--)
        li->dados[k + 1] = li->dados[k];

    li->dados[i] = al;
    li->qtd++;
    return 1;
}

void libera_lista(Lista *li) {
    free(li);
}