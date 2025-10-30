#include <stdio.h>
#include <locale.h>
int main() {
 setlocale(LC_ALL, "portuguese");
 // declaracao de dados
 int v[10];
 int i;
 int maior, pos;
 // entrada de dados
 printf("Digite 10 números inteiros:\n");
 for (i = 0; i < 10; i++) {
 scanf("%d", &v[i]);
 }
 // processamento
 maior = v[0];
 pos = 0;
 for (i = 1; i < 10; i++) {
 if (v[i] > maior) {
 maior = v[i];
 pos = i;
 }
 }
 // saida
 printf("Vetor: ");
 for (i = 0; i < 10; i++) printf("%d ", v[i]);
 printf("\nMaior elemento: %d na posicao %d\n", maior, pos);
 return 0;
}
