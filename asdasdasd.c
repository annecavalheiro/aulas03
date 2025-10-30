#include <stdio.h>
#define LEN 50  // Corrigido: define deve ser com '#define', não 'LEN 50'

struct endereco {
    char rua[LEN];
    char cidade_estado_cep[LEN];
};

// Protótipos de funções
struct endereco obtem_endereco(void);
void imprime_endereco(struct endereco);

int main() {

    struct endereco residencia;

    printf("Entre com seu endereco residencial:\n");
    residencia = obtem_endereco();

    printf("\nSeu endereco e:\n");
    imprime_endereco(residencia);

    return 0;
}

struct endereco obtem_endereco(void) {
    struct endereco ender;

    printf("\tEntre com o nome da rua: ");
    gets(ender.rua);  // OBS: gets é perigoso (use fgets se quiser mais segurança)

    printf("\tEntre com cidade, estado e cep: ");
    gets(ender.cidade_estado_cep);

    return ender;
}

void imprime_endereco(struct endereco ender) {
    printf("\t%s\n", ender.rua);
    printf("\t%s\n", ender.cidade_estado_cep);
}
