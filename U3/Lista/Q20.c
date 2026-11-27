#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int matriz1[4][4], matriz2[4][4], matriz3[4][4];
    int i, j;

    printf("=== LEITURA DA MATRIZ 1 ===\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("Matriz 1 [%d][%d]: ", i, j);
            scanf("%d", &matriz1[i][j]);
        }
    }

    printf("\n=== LEITURA DA MATRIZ 2 ===\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("Matriz 2 [%d][%d]: ", i, j);
            scanf("%d", &matriz2[i][j]);
        }
    }

    printf("\n=== MATRIZ 3 (MAIORES VALORES) ===\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (matriz1[i][j] > matriz2[i][j]) {
                matriz3[i][j] = matriz1[i][j];
            } else {
                matriz3[i][j] = matriz2[i][j];
            }

            printf("%4d ", matriz3[i][j]);
        }
        printf("\n");
    }

    return 0;
}