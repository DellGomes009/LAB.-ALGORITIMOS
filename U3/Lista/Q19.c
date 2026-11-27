#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int matriz[5][5];
    int i, j, x;
    int encontrado = 0;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("Digite o valor na matriz [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nDigite o valor X para buscar: ");
    scanf("%d", &x);

    printf("\nResultado da busca:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (matriz[i][j] == x) {
                printf("Encontrado na linha %d, coluna %d\n", i, j);
                encontrado = 1;
            }
        }
    }

    if (encontrado == 0) {
        printf("Nao encontrado.\n");
    }

    return 0;
}