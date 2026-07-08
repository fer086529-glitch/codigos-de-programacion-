#include <stdio.h>

int main() {
    float V, mV;

    printf("INGRESE LA CANTIDAD EN VOLTS: ");
    scanf("%f", &V);

    mV = V * 1000;

    printf("LA CANTIDAD EN MILIVOLTS ES IGUAL A: %.2f mV\n", mV);

    return 0;
}