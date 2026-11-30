#include <stdio.h>

void comparar(int vector1[], int vector2[]) {
    for (int i = 0; i < 5; i++) {
        if (vector1[i] > vector2[i]) {
            printf("El vector 1 tiene el mayor valor en la posicion %d\n", i + 1);
        } else if (vector2[i] > vector1[i]) {
            printf("El vector 2 tiene el mayor valor en la posicion %d\n", i + 1);
        } else {
            printf("Los valores son iguales en la posicion %d\n", i + 1);
        }
    }
}

int main() {
    int vector1[5], vector2[5];

    for (int i = 0; i < 5; i++) {
        printf("Ingrese un valor para el vector 1: ");
        scanf("%d", &vector1[i]);
    }

    for (int i = 0; i < 5; i++) {
        printf("Ingrese un valor para el vector 2: ");
        scanf("%d", &vector2[i]);
    }

    comparar(vector1, vector2);

    return 0;
}
