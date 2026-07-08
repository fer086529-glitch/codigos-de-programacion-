#include <stdio.h>

int main() {
    float V, I, P;

    printf("INGRESE EL VOLTAJE DEL CIRCUITO: ");
    scanf("%f", &V);

    printf("INGRESE LA CORRIENTE QUE CONSUME EL CIRCUITO: ");
    scanf("%f", &I);

    P = V * I;

    printf("LA POTENCIA DEL CIRCUITO ES IGUAL A: %.2f W\n", P);

    return 0;
}