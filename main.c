#include <stdio.h>
#include "calculadora.h"

int main() {
    int opcion;
    double num1, num2, resultado;

    do {
        printf("\n--- Calculadora en C ---\n");
        printf("1. Sumar\n");
        printf("2. Restar\n");
        printf("3. Multiplicar\n");
        printf("4. Dividir\n");
        printf("5. Salir\n");
        printf("Elige una opcion: ");
        scanf("%d", &opcion);

        if (opcion >= 1 && opcion <= 4) {
            printf("Ingresa el primer numero: ");
            scanf("%lf", &num1);
            printf("Ingresa el segundo numero: ");
            scanf("%lf", &num2);

            switch (opcion) {
                case 1:
                    resultado = sumar(num1, num2);
                    printf("Resultado de la suma: %.2lf\n", resultado);
                    break;
                case 2:
                    resultado = restar(num1, num2);
                    printf("Resultado de la resta: %.2lf\n", resultado);
                    break;
                case 3:
                    resultado = multiplicar(num1, num2);
                    printf("Resultado de la multiplicacion: %.2lf\n", resultado);
                    break;
                case 4:
                    resultado = dividir(num1, num2);
                    if (num2 != 0) {
                        printf("Resultado de la division: %.2lf\n", resultado);
                    }
                    break;
            }
        } else if (opcion != 5) {
            printf("Opcion no valida. Intenta de nuevo.\n");
        }

    } while (opcion != 5);

    printf("Saliendo de la calculadora...\n");
    return 0;
}