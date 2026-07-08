#include <stdio.h>

int main() {
    char nombre[50];
    int edad;
    char carrera[50];

    printf("Ingrese su nombre: ");
    scanf(" %[^\n]", nombre);

    printf("Ingrese su edad: ");
    scanf("%d", &edad);

    printf("Ingrese su carrera: ");
    scanf(" %[^\n]", carrera);

    printf("\nBienvenido %s\n", nombre);
    printf("Tu edad es %d\n", edad);
    printf("Tu carrera actual es %s\n", carrera);

    return 0;
}