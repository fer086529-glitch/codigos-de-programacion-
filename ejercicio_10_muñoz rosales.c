#include <stdio.h>

int main() {
    int N, i, suma = 0;

    printf("Ingrese un numero entero: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        suma = suma + i;
    }

    printf("La suma de los numeros del 1 al %d es: %d\n", N, suma);

    return 0;
}
