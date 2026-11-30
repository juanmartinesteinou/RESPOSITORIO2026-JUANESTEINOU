#include <stdio.h>
#include <string.h>

int main() {
    char respuesta[20];

    do {
        printf("Escriba continuar o finalizar: ");
        scanf("%s", respuesta);

        if (strcmp(respuesta, "continuar") == 0) {
            printf("Continuando...\n");
        } else if (strcmp(respuesta, "finalizar") == 0) {
            printf("Programa finalizado\n");
        } else {
            printf("ERROR\n");
        }

    } while (strcmp(respuesta, "finalizar") != 0);

    return 0;
}
