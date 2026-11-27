//FRANCISCO JOSATAN LIMA DE QUEIROZ
//JARDEL ALENCAR GOMES

//QUESTÕES 3 E 4 (JARDEL)

#include <stdio.h>

int main() {
    int quantidade, i;
    int numero, maior, contagem = 0;

    // Lê e valida a quantidade de números que serão informados
    do {
        printf("Informe a quantidade de numeros a serem lidos: ");
        scanf("%d", &quantidade);

        if (quantidade <= 0) {
            printf("Quantidade invalida! Digite um valor maior que zero.\n");
        }
    } while (quantidade <= 0);

    for (i = 1; i <= quantidade; i++) {
        printf("Digite o %do numero: ", i);
        scanf("%d", &numero);

        if (i == 1) {
            // O primeiro número lido é assumido inicialmente como o maior
            maior = numero;
            contagem = 1;
        } else if (numero > maior) {
            // Encontrou um novo maior: atualiza o valor e reinicia a contagem
            maior = numero;
            contagem = 1;
        } else if (numero == maior) {
            // O maior número atual repetiu: incrementa a contagem
            contagem++;
        }
    }

    printf("\nMaior numero lido: %d\n", maior);
    printf("Quantidade de vezes que foi informado: %d\n", contagem);

    return 0;
}