#include <stdio.h>

int main() {
    float V;

    printf("INGRESE EL VOLTAJE EN VOLTS (V): ");
    scanf("%f", &V);

    if (V < 2.5) {
        printf("NIVEL BAJO\n");
    } else {
        printf("NIVEL ALTO\n");
    }

    return 0;
}