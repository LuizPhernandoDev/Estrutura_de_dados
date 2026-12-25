#include <stdlib.h>

struct aluno {
    int matricula;
    char nome[30];
    float n1, n2, n3;
};
typedef struct elemento* Lista;

Lista *cria_lista();

int insere_lista_inicio(Lista *li, struct aluno al);

void libera_lista(Lista *li);