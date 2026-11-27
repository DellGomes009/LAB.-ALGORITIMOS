#include <stdio.h>
#include <stdlib.h>

int main(void) {

int i, j, maior=0;

int matriz[4][4];

for (i=0; i<4; i++)
    for (j=0; j<4; j++){

        printf("\n**DIGITE O VALOR NA MATRIX [%d] [%d]:\n", i,j);
        scanf("%d", &matriz[i][j]);   
        
            if (matriz[i][j]>10){
        maior++;
    }
        
    }

    printf("\n***NUMEROS MAIORES QUE 10***\n");
    printf("\n*************%d**************\n\n", maior);
     




    return 0;
}