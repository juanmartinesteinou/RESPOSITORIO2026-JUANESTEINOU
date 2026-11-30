#include <stdio.h>

void calcular(int vector[], int n) {
    int suma = 0;
    float promedio;

    for (int i = 0; i < n; i++) {
        suma += vector[i];
    }

    promedio = (float)suma / n;

    printf("La suma es: %d\n", suma);
    printf("El promedio es: %.2f\n", promedio);
}

int main() {
    int vector[10];
    int aux;

    for (int i = 0; i < 10; i++) {
        printf("Ingrese un valor: ");
        scanf("%d", &vector[i]);
    }

    for (int i = 0; i < 10; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (vector[i] < vector[j]) {
                aux = vector[i];
                vector[i] = vector[j];
                vector[j] = aux;
            }
        }
    }

    printf("Vector ordenado de mayor a menor:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d\n", vector[i]);
    }

    calcular(vector, 10);

    return 0;
}
