#include<stdio.h>
#include<stdlib.h>

struct cadastro{
    char nome[50];
    int idade;
    char rua[50];
    int numero;
};

int main(){
    //declaracao de variaveis
    struct cadastro c;

    strcpy(c.nome, "Carlos");
    c.idade = 18;
    strcpy(c.rua, "Av. Brasil");
    c.numero = 1092;
    printf("Funcionario :%s,c.nome");
    return 0;
}
