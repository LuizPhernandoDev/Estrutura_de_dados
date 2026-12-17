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

int tamanho_lista(Lista* li){
	if(li == NULL)
		return -1;
	else
		return li->qtd;
}

int lista_cheia(Lista* li){
	if(li == NULL)
		return -1;
	else
		return (li->qtd == MAX);
}

void libera_lista(Lista *li) {
    free(li);
}