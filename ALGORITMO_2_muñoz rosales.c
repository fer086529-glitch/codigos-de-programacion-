#include <stdio.h>

int main() {
    float V, R, I;

    printf("INGRESE EL VALOR DEL VOLTAJE: ");
    scanf("%f", &V);

    printf("INGRESE EL VALOR DE LA RESISTENCIA: ");
    scanf("%f", &R);

    I = V / R;

    printf("EL VALOR DE LA CORRIENTE ES IGUAL A: %.2f A\n", I);

    return 0;
}