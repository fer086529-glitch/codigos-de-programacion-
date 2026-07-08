#include <stdio.h>

int main() {
    float mV, V;

    printf("INGRESE LA CIFRA EN MILIVOLTIOS: ");
    scanf("%f", &mV);

    V = mV / 1000;

    printf("LA CANTIDAD ES IGUAL A: %.3f V\n", V);

    return 0;
}