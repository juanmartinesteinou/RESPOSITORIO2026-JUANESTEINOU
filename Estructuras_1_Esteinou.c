#include <stdio.h>

typedef struct Alumno {
    char nombre[50];
    int edad;
    int año;
};

int main() {
    struct Alumno alumno;

    printf("Ingrese el nombre: ");
    scanf("%s", alumno.nombre);

    printf("Ingrese la edad: ");
    scanf("%d", &alumno.edad);

    printf("Ingrese el año: ");
    scanf("%d", &alumno.año);

    printf("\nDatos del alumno:\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Año: %d\n", alumno.año);

    printf("\nIngrese el nuevo nombre: ");
    scanf("%s", alumno.nombre);

    printf("Ingrese la nueva edad: ");
    scanf("%d", &alumno.edad);

    printf("Ingrese el nuevo año: ");
    scanf("%d", &alumno.año);

    printf("\nDatos modificados:\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Año: %d\n", alumno.año);

    return 0;
}
