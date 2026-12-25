#include "ListaDinEncad.h"

struct elemento {
    struct aluno dados;
    struct elemento *prox;
};
typedef struct elemento Elem;

Lista *cria_lista() {
    Lista *li = (Lista *) malloc(sizeof(Lista));
    if (li != NULL)
        *li = NULL;
    return li;
}

int tamanho_lista(Lista *li){
	if (li != NULL)
		return 0;
	int cont=0;
	Elem *no = *li;
	while(no != NULL){
		no = no->prox;
		cont++;
	}
	return cont;
}

void libera_lista(Lista *li) {
	if(li != NULL){
		Elem* no;
		while((*li) != NULL){
			no = *li;
			*li = (*li)->prox;
			free(no);
		}
		free(li);
	}	
}