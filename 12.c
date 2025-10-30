#include <stdio.h>
#include <stdlib.h>

int main() {
    int producao[12][2];   // produção mensal de cada motor (12 meses x 2 motores)
    int CML[12][2];        // custo e lucro mensal de cada motor
    int valores[2][2];     // matriz com custo e lucro unitário de cada motor
    int CUA[2];            // custo e lucro anual de cada motor
    int i, j, k;

    // Entrada da produção mensal de cada motor
    printf("Entre com a producao mensal de cada motor:\n");
    for (i = 0; i < 12; i++) {
        printf("\nMes %d\n", i + 1);
        for (j = 0; j < 2; j++) {
            printf("Producao[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &producao[i][j]);
        }
    }

    // Entrada do custo e lucro de cada motor
    printf("\nEntre com o custo e o lucro de cada motor:\n");
    for (i = 0; i < 2; i++) {
        printf("\nMotor %d\n", i + 1);
        for (j = 0; j < 2; j++) {
            printf("Valores[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &valores[i][j]);
        }
    }

    // Cálculo do custo e do lucro mensais
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 2; j++) {
            CML[i][j] = 0;
            for (k = 0; k < 2; k++) {
                CML[i][j] = CML[i][j] + producao[i][k] * valores[k][j];
            }
        }
    }

    // Cálculo do custo e do lucro anuais
    for (i = 0; i < 2; i++) {
        CUA[i] = 0;
        for (j = 0; j < 12; j++) {
            CUA[i] = CUA[i] + CML[j][i];
        }
    }

    // Escrita dos resultados obtidos
    printf("\nCusto e Lucro mensal de cada motor:\n");
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 2; j++) {
            printf("CML[%2d][%d] = %d\t", i + 1, j + 1, CML[i][j]);
        }
        printf("\n");
    }

    printf("\nCusto Anual = %d   Lucro Anual = %d\n", CUA[0], CUA[1]);

    return 0;
}
