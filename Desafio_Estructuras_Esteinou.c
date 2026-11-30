#include <stdio.h>

typedef struct {
    int edad;
    char iniciales[10];
    char tipoSangre[5];
    float altura;
} Paciente;

int main() {
    Paciente paciente;
    int opcion;

    printf("Ingrese la edad: ");
    scanf("%d", &paciente.edad);

    printf("Ingrese las iniciales: ");
    scanf("%s", paciente.iniciales);

    printf("Ingrese el tipo de sangre: ");
    scanf("%s", paciente.tipoSangre);

    printf("Ingrese la altura: ");
    scanf("%f", &paciente.altura);

    do {
        printf("\n1. Mostrar edad\n");
        printf("2. Mostrar iniciales\n");
        printf("3. Mostrar tipo de sangre\n");
        printf("4. Mostrar altura\n");
        printf("5. Finalizar\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("Edad: %d\n", paciente.edad);
                break;

            case 2:
                printf("Iniciales: %s\n", paciente.iniciales);
                break;

            case 3:
                printf("Tipo de sangre: %s\n", paciente.tipoSangre);
                break;

            case 4:
                printf("Altura: %.2f\n", paciente.altura);
                break;

            case 5:
                printf("Programa finalizado\n");
                break;

            default:
                printf("Opcion invalida\n");
        }

    } while (opcion != 5);

    return 0;
}
