#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int matriz[4][4];
    int i, j;
    int maior, linha_maior, coluna_maior;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("Digite o valor na matriz [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    maior = matriz[0][0];
    linha_maior = 0;
    coluna_maior = 0;

    printf("\nMatriz 4x4:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d ", matriz[i][j]);

            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linha_maior = i;
                coluna_maior = j;
            }
        }
        printf("\n");
    }

    printf("\nMaior valor: %d\n", maior);
    printf("Localizacao: linha %d, coluna %d\n", linha_maior, coluna_maior);

    return 0;
}