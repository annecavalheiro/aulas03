#include <stdio.h>

int main() {
    int i, producao[12][2], custo[2], lucro[2];
    int custoMes, lucroMes, custoTotal=0, lucroTotal=0;

    // entrada de custos e lucros
    for(i=0;i<2;i++){
        printf("Custo do produto %d: ", i+1);
        scanf("%d", &custo[i]);
        printf("Lucro do produto %d: ", i+1);
        scanf("%d", &lucro[i]);
    }

    // entrada da produção mensal
    for(i=0;i<12;i++){
        printf("\nMes %d - Prod1: ", i+1);
        scanf("%d", &producao[i][0]);
        printf("Mes %d - Prod2: ", i+1);
        scanf("%d", &producao[i][1]);
    }

    // cálculo e saída
    printf("\n===== Relatorio =====\n");
    for(i=0;i<12;i++){
        custoMes = producao[i][0]*custo[0] + producao[i][1]*custo[1];
        lucroMes = producao[i][0]*lucro[0] + producao[i][1]*lucro[1];
        printf("Mes %2d: Custo=%d  Lucro=%d\n", i+1, custoMes, lucroMes);
        custoTotal += custoMes;
        lucroTotal += lucroMes;
    }

    printf("\nTotal Anual: Custo=%d  Lucro=%d\n", custoTotal, lucroTotal);
    return 0;
}
