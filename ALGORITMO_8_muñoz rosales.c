#include <stdio.h>

int main() {
    float R1, R2, Req;

    printf("INGRESE EL VALOR DE LA PRIMERA RESISTENCIA: ");
    scanf("%f", &R1);

    printf("INGRESE EL VALOR DE LA SEGUNDA RESISTENCIA: ");
    scanf("%f", &R2);

    Req = (R1 * R2) / (R1 + R2);

    printf("LA RESISTENCIA EQUIVALENTE ES IGUAL A: %.2f ohms\n", Req);

    return 0;
}