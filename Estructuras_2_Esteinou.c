#include <stdio.h>

typedef struct Alumno {
    char nombre[50];
    int edad;
    int año;
};

int main() {
    struct Alumno alumnos[3];

    for (int i = 0; i < 3; i++) {
        printf("Ingrese el nombre: ");
        scanf("%s", alumnos[i].nombre);

        printf("Ingrese la edad: ");
        scanf("%d", &alumnos[i].edad);

        printf("Ingrese el año: ");
        scanf("%d", &alumnos[i].año);
    }

    printf("\nDatos de los alumnos:\n");

    for (int i = 0; i < 3; i++) {
        printf("%s %d %d\n",
               alumnos[i].nombre,
               alumnos[i].edad,
               alumnos[i].año);
    }

    for (int i = 0; i < 3; i++) {
        printf("\nModifique los datos del alumno %d:\n", i + 1);

        printf("Nombre: ");
        scanf("%s", alumnos[i].nombre);

        printf("Edad: ");
        scanf("%d", &alumnos[i].edad);

        printf("Año: ");
        scanf("%d", &alumnos[i].año);
    }

    printf("\nDatos modificados:\n");

    for (int i = 0; i < 3; i++) {
        printf("%s %d %d\n",
               alumnos[i].nombre,
               alumnos[i].edad,
               alumnos[i].año);
    }

    return 0;
}
