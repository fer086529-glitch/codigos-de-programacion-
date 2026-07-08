#include <stdio.h>

int main() {
    int dato;
    float V, I, R, P;

    printf("ELIJA EL DATO QUE QUIERE OBTENER\n");
    printf("1: VOLTAJE\n");
    printf("2: CORRIENTE\n");
    printf("3: RESISTENCIA\n");
    printf("4: POTENCIA\n");
    printf("Ingrese una opcion: ");
    scanf("%d", &dato);

    switch (dato) {
        case 1:
            printf("INGRESE LA CORRIENTE MEDIDA: ");
            scanf("%f", &I);

            printf("INGRESE LA RESISTENCIA DEL CIRCUITO: ");
            scanf("%f", &R);

            V = I * R;

            printf("EL VOLTAJE ES IGUAL A: %.2f V\n", V);
            break;

        case 2:
            printf("INGRESE EL VOLTAJE DEL CIRCUITO: ");
            scanf("%f", &V);

            printf("INGRESE LA RESISTENCIA DEL CIRCUITO: ");
            scanf("%f", &R);

            I = V / R;

            printf("LA CORRIENTE ES IGUAL A: %.2f A\n", I);
            break;

        case 3:
            printf("INGRESE EL VOLTAJE DEL CIRCUITO: ");
            scanf("%f", &V);

            printf("INGRESE LA CORRIENTE MEDIDA: ");
            scanf("%f", &I);

            R = V / I;

            printf("LA RESISTENCIA ES IGUAL A: %.2f ohms\n", R);
            break;

        case 4:
            printf("INGRESE EL VOLTAJE DEL CIRCUITO: ");
            scanf("%f", &V);

            printf("INGRESE LA CORRIENTE MEDIDA: ");
            scanf("%f", &I);

            P = V * I;

            printf("LA POTENCIA OBTENIDA ES DE: %.2f W\n", P);
            break;

        default:
            printf("OPCION INVALIDA\n");
            break;
    }

    return 0;
}