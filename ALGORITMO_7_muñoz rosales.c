#include <stdio.h>

int main() {
    float R1, R2, R3, Req;

    printf("INGRESE EL VALOR DE LA PRIMERA RESISTENCIA: ");
    scanf("%f", &R1);

    printf("INGRESE EL VALOR DE LA SEGUNDA RESISTENCIA: ");
    scanf("%f", &R2);

    printf("INGRESE EL VALOR DE LA TERCERA RESISTENCIA: ");
    scanf("%f", &R3);

    Req = R1 + R2 + R3;

    printf("LA RESISTENCIA EQUIVALENTE ES IGUAL A: %.2f ohms\n", Req);

    return 0;
}