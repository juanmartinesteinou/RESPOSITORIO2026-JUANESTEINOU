#include <stdio.h>

int main() {
    int matriz[3][2];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("Ingrese un valor: ");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Matriz:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}
