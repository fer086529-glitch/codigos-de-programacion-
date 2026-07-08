#include <stdio.h>

int main() {
    float N1, N2, SUMA;

    printf("INGRESE DOS NUMEROS CUALES QUIERA:\n");

    printf("Numero 1: ");
    scanf("%f", &N1);

    printf("Numero 2: ");
    scanf("%f", &N2);

    SUMA = N1 + N2;

    printf("LA SUMA DA COMO RESULTADO: %.2f + %.2f = %.2f\n", N1, N2, SUMA);

    return 0;
}