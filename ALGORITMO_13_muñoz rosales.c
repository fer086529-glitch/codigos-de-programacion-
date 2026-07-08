#include <stdio.h>

int main() {
    float L1, L2, L3, L4, L5, P;

    printf("INGRESE LAS 5 LECTURAS:\n");

    printf("Lectura 1: ");
    scanf("%f", &L1);

    printf("Lectura 2: ");
    scanf("%f", &L2);

    printf("Lectura 3: ");
    scanf("%f", &L3);

    printf("Lectura 4: ");
    scanf("%f", &L4);

    printf("Lectura 5: ");
    scanf("%f", &L5);

    P = (L1 + L2 + L3 + L4 + L5) / 5;

    printf("EL PROMEDIO ES: %.2f\n", P);

    return 0;
}