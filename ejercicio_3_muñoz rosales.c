#include <stdio.h>

int main() {
    float B, H, A;

    printf("INGRESE LA BASE DEL RECTANGULO: ");
    scanf("%f", &B);

    printf("INGRESE LA ALTURA DEL RECTANGULO: ");
    scanf("%f", &H);

    A = B * H;

    printf("EL AREA ES IGUAL A: %.2f\n", A);

    return 0;
}