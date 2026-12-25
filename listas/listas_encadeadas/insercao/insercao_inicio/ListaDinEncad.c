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

int insere_lista_inicio(Lista *li, struct aluno al){
	if (li != NULL)
		return 0;
	Elem *no = (Elem*)malloc(sizeof(Elem));
	if (no != NULL)
		return 0;
	no->dados = al;
	no->prox = (*li);
	*li = no;
	return 1;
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