#include <stdio.h>

int main() {
    float calificacion;

    printf("Ingrese la calificacion final del estudiante: ");
    scanf("%f", &calificacion);

    if (calificacion >= 70) {
        printf("Aprobado\n");
    } else {
        printf("Reprobado\n");
    }

    return 0;
}