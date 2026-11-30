#include <stdio.h>

int main() {
    int tabla[4][4] = {
        {0, 0, 0, 0},
        {0, 1, 0, 1},
        {1, 0, 0, 1},
        {1, 1, 1, 1}
    };

    printf("A B AND OR\n");

    for (int i = 0; i < 4; i++) {
        tabla[i][2] = tabla[i][0] && tabla[i][1];
        tabla[i][3] = tabla[i][0] || tabla[i][1];

        for (int j = 0; j < 4; j++) {
            printf("%d ", tabla[i][j]);
        }

        printf("\n");
    }

    return 0;
}
