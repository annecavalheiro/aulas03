
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct cadastro {
    char nome[50];
    int idade;
    char rua[50];
    int numero;
};

int main() {
    struct cadastro c;

    printf("Entre com o nome: ");
    fgets(c.nome, 50, stdin);

    printf("Entre com a idade: ");
    scanf("%d", &c.idade);
    getchar(); // limpa o ENTER deixado pelo scanf

    printf("Entre com o nome da rua: ");
    fgets(c.rua, 50, stdin);

    printf("Entre com o numero da casa: ");
    scanf("%d", &c.numero);

    return 0;
}
