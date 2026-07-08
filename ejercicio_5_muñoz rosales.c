#include <stdio.h>

int main() {
    float CAL1, CAL2, CAL3, PROM;

    printf("INGRESE LAS TRES CALIFICACIONES:\n");

    printf("Calificacion 1: ");
    scanf("%f", &CAL1);

    printf("Calificacion 2: ");
    scanf("%f", &CAL2);

    printf("Calificacion 3: ");
    scanf("%f", &CAL3);

    PROM = (CAL1 + CAL2 + CAL3) / 3;

    printf("SU PROMEDIO ES DE: %.2f\n", PROM);

    if (PROM >= 70) {
        printf("ESTA APROBADO\n");
    } else if (PROM >= 50 && PROM < 70) {
        printf("ESTA EN EXTRAORDINARIO\n");
    } else {
        printf("ESTA REPROBADO\n");
    }

    return 0;
}