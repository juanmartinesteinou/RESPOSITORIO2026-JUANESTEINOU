#include <stdio.h>

int main() {
    int AND[4][3]; 
    int OR[4][3];
    int XOR[4][3];
    int NAND[4][3];

    int valores[4][2] = {
        {0, 0},
        {0, 1},
        {1, 0},
        {1, 1}
    };

    for (int i = 0; i < 4; i++) {
        int a = valores[i][0];
        int b = valores[i][1];

        AND[i][0] = OR[i][0] = XOR[i][0] = NAND[i][0] = a;
        AND[i][1] = OR[i][1] = XOR[i][1] = NAND[i][1] = b;

        AND[i][2] = a && b;
        OR[i][2] = a || b;
        XOR[i][2] = a ^ b;
        NAND[i][2] = !(a && b);
    }

    printf("Tabla AND\n");
    for (int i = 0; i < 4; i++) {
        printf("%d %d %d\n", AND[i][0], AND[i][1], AND[i][2]);
    }

    printf("\nTabla OR\n");
    for (int i = 0; i < 4; i++) {
        printf("%d %d %d\n", OR[i][0], OR[i][1], OR[i][2]);
    }

    printf("\nTabla XOR\n");
    for (int i = 0; i < 4; i++) {
        printf("%d %d %d\n", XOR[i][0], XOR[i][1], XOR[i][2]);
    }

    printf("\nTabla NAND\n");
    for (int i = 0; i < 4; i++) {
        printf("%d %d %d\n", NAND[i][0], NAND[i][1], NAND[i][2]);
    }

    return 0;
}
