#include <stdio.h>

int main() {
    float T;

    printf("INGRESE LA TEMPERATURA ACTUAL: ");
    scanf("%f", &T);

    if (T >= 50) {
        printf("ALARMA ACTIVADA\n");
    } else {
        printf("TEMPERATURA NORMAL (SEGURA)\n");
    }

    return 0;
}