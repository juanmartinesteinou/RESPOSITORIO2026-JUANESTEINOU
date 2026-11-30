#include <stdio.h>

#define FILAS 3
#define COLUMNAS 2
#define CAPAS 2

int main() {
    int matriz[FILAS][COLUMNAS][CAPAS];

    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            for (int k = 0; k < CAPAS; k++) {
                printf("Ingrese un valor: ");
                scanf("%d", &matriz[i][j][k]);
            }
        }
    }

    for (int k = 0; k < CAPAS; k++) {
        printf("Capa %d:\n", k + 1);

        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                printf("%d ", matriz[i][j][k]);
            }
            printf("\n");
        }
    }

    return 0;
}
