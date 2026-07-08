#include <stdio.h>

int main() {
    float V, I, R;

    printf("INGRESE EL VOLTAJE QUE RECIBE EL CIRCUITO: ");
    scanf("%f", &V);

    printf("INGRESE LA CORRIENTE MEDIDA DEL CIRCUITO: ");
    scanf("%f", &I);

    R = V / I;

    printf("EL VALOR DE LA RESISTENCIA DEBE SER IGUAL A: %.2f ohms\n", R);

    return 0;
}