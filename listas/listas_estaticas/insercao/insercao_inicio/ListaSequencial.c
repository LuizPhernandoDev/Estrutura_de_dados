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

int insere_lista_inicio(Lista* li, struct aluno al){
	if(li == NULL)
		return 0;
	if(lista_cheia(li))
		return 0;
	int i;
	for(i=li->qtd-1; i>=0; i--)
		li->dados[i+1] = li->dados[i];
	li->dados[0] = al;
	li->qtd++;
	return 1;
}

void libera_lista(Lista *li) {
    free(li);
}