#include <stdio.h>

int main() {
    float VF, VL, ILED, R;

    printf("INGRESE EL VOLTAJE DE LA FUENTE: ");
    scanf("%f", &VF);

    printf("INGRESE EL VOLTAJE DEL LED: ");
    scanf("%f", &VL);

    printf("INGRESE LA CORRIENTE DESEADA DEL LED: ");
    scanf("%f", &ILED);

    R = (VF - VL) / ILED;

    printf("LA RESISTENCIA DEBE SER DE UN VALOR IGUAL A: %.2f ohms\n", R);

    return 0;
}