#include <stdio.h>

int main() {
    int vector[5];
    int posicion;
    char continuar;

    for (int i = 0; i < 5; i++) {
        printf("Ingrese un valor: ");
        scanf("%d", &vector[i]);
    }

    do {
        printf("Ingrese la posicion que desea consultar (1-5): ");
        scanf("%d", &posicion);

        if (posicion >= 1 && posicion <= 5) {
            printf("El valor es: %d\n", vector[posicion - 1]);
        } else {
            printf("Posicion invalida\n");
        }

        printf("Desea continuar? (s/n): ");
        scanf(" %c", &continuar);

    } while (continuar == 's' || continuar == 'S');

    return 0;
}
