#include <stdio.h>

int main() {
    int vector[5];
    int suma = 0;
    float promedio;

    for (int i = 0; i < 5; i++) {
        printf("Ingrese un valor: ");
        scanf("%d", &vector[i]);
        suma += vector[i];
    }

    promedio = suma / 5.0;

    printf("La suma es: %d\n", suma);
    printf("El promedio es: %.2f\n", promedio);

    return 0;
}
