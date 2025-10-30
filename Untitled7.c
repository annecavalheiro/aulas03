#include <stdio.h>
#define TAMANHO 10

// Funções de comparação
int ascendente(int a, int b) {
    return (a > b);
}

int descendente(int a, int b) {
    return (a < b);
}

// Função para trocar dois elementos
void inverte(int *elemento1ptr, int *elemento2ptr) {
    int temp;
    temp = *elemento1ptr;
    *elemento1ptr = *elemento2ptr;
    *elemento2ptr = temp;
}

// Função Bubble Sort genérica
void bolha(int trabalho[], int tamanho, int (*compara)(int, int)) {
    int passada, cont;
    for (passada = 1; passada < tamanho; passada++) {
        for (cont = 0; cont < tamanho - passada; cont++) {
            if (compara(trabalho[cont], trabalho[cont + 1])) {
                inverte(&trabalho[cont], &trabalho[cont + 1]);
            }
        }
    }
}

int main() {
    int a[TAMANHO] = {9, 5, 3, 7, 2, 8, 1, 6, 4, 0};
    int cont, ordem;

    printf("Digite 1 para ordem ASCENDENTE ou 2 para DESCENDENTE: ");
    scanf("%d", &ordem);

    if (ordem == 1) {
        bolha(a, TAMANHO, ascendente);
        printf("\nItens de dados na ordem ascendente:\n");
    } else {
        bolha(a, TAMANHO, descendente);
        printf("\nItens de dados na ordem descendente:\n");
    }

    // Mostra o array ordenado
    for (cont = 0; cont < TAMANHO; cont++)
        printf("%5d", a[cont]);

    printf("\n");
    return 0;
}
