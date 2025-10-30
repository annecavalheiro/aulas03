#include <stdio.h>
int main(){
    typedef struct{
        char nome [30];
        float matematica, fisica, media;
    }Alunos;

    Alunos alunos[DIM];
    int cont;

    for(cont = 0; cont < DIM; cont ++){
        fflush(stdin);
        printf("\nNome do aluno %d: ", cont+1);
        gets(alunos[cont].nome);

        printf("\nNota de Matematica: ");
        scanf("%f", &alunos[cont].matematica);

        printf("\nNota de Fisica: ");
        scanf("%f", &alunos[cont].fisica);

        alunos[cont].media = (alunos[cont].matematica + alunos[cont]);
    }
    printf("\nExibindo nomes e medias:\n");

    for(cont = 0; cont < DIM; cont++){
        printf("\nAluno %d\n", cont+1);
        printf("Nome: %s\n", alunos[cont]. nome);
        printf("Media: %.2f\n", alunos[cont].media);
    }


    return 0;
}
