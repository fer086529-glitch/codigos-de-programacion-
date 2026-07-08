#include <stdio.h>

int main() {
    float T;

    printf("INGRESE LA TEMPERATURA ACTUAL: ");
    scanf("%f", &T);

    if (T >= 40) {
        printf("VENTILADOR ACTIVADO\n");
    } else {
        printf("VENTILADOR APAGADO\n");
    }

    return 0;
}
