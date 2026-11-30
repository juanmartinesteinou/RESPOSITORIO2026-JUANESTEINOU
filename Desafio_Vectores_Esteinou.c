#include <stdio.h>

int main() {
    int vector[5];
    int opcion, posicion, valor;

    for (int i = 0; i < 5; i++) {
        printf("Ingrese un valor: ");
        scanf("%d", &vector[i]);
    }

    do {
        printf("\n1. Consultar un valor\n");
        printf("2. Modificar un valor\n");
        printf("3. Mostrar el vector\n");
        printf("4. Finalizar\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("Ingrese la posicion (1-5): ");
                scanf("%d", &posicion);

                if (posicion >= 1 && posicion <= 5) {
                    printf("Valor: %d\n", vector[posicion - 1]);
                } else {
                    printf("Posicion invalida\n");
                }
                break;

            case 2:
                printf("Ingrese la posicion (1-5): ");
                scanf("%d", &posicion);

                if (posicion >= 1 && posicion <= 5) {
                    printf("Ingrese el nuevo valor: ");
                    scanf("%d", &valor);
                    vector[posicion - 1] = valor;
                } else {
                    printf("Posicion invalida\n");
                }
                break;

            case 3:
                for (int i = 0; i < 5; i++) {
                    printf("%d\n", vector[i]);
                }
                break;

            case 4:
                printf("Programa finalizado\n");
                break;

            default:
                printf("Opcion invalida\n");
        }

    } while (opcion != 4);

    return 0;
}
