#include <stdio.h>

// Cria uma STRUCT para armazenar os dados de uma pessoa
typedef struct {
    float Peso;
    int Idade;
    float Altura;
} Pessoa;

void ImprimePessoa(Pessoa P) {
    printf("Idade: %d  Peso: %f  Altura: %f\n", P.Idade, P.Peso, P.Altura);
}

void SetPessoa(Pessoa *P, int idade, float peso, float altura) {
    (*p).Idade= idade;
    p->Peso = peso;
    p-> Altura = altura;
}
int main(){
    Pessoa Joao;
    SetPessoa(&Joao,15,70.5,1.75);
    ImprimePessoa(Joao);

    return 0;
}
