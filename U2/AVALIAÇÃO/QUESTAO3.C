//FRANCISCO JOSATAN LIMA DE QUEIROZ
//JARDEL ALENCAR GOMES

//QUESTÕES 3 E 4 (JARDEL)

#include <stdio.h>

int main() {
    int limite;
    int atual = 0, proximo = 1, aux;

    // Garante que o número informado seja inteiro positivo
    do {
        printf("Digite um numero inteiro positivo: ");
        scanf("%d", &limite);

        if (limite <= 0) {
            printf("Valor invalido! Informe um numero maior que zero.\n");
        }
    } while (limite <= 0);

    printf("Sequencia de Fibonacci: ");

    // Imprime o primeiro termo (0)
    printf("%d ", atual);

    // Continua gerando e imprimindo enquanto o termo anterior não ultrapassar o limite.
    // Quando 'atual' for o primeiro termo maior que 'limite', o laço encerra.
    while (atual <= limite) {
        printf("%d ", proximo);
        aux = atual + proximo;
        atual = proximo;
        proximo = aux;
    }

    printf("\n");
    return 0;
}