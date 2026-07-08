#include <stdio.h>

int main() {
    float I, R, V;

    printf("INGRESE LA CORRIENTE DEL CIRCUITO: ");
    scanf("%f", &I);

    printf("INGRESE LA RESISTENCIA TOTAL DEL CIRCUITO: ");
    scanf("%f", &R);

    V = I * R;

    printf("EL VOLTAJE DEL CIRCUITO ES IGUAL A: %.2f V\n", V);

    return 0;
}