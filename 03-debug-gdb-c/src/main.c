#include <stdio.h>
#include "calculadora.h"

int main(void) {
    printf("=== Practica 03: Debug con GDB ===\n");

    double resultado = dividir(10.0, 0.0);
    printf("Resultado de 10.0 / 0.0 = %f\n", resultado);

    int numeros[] = {1, 2, 3};
    int tam = 3;

    /* Esto puede causar un acceso fuera de rango */
    int valor = obtener_elemento(numeros, tam, 10);
    printf("Elemento en índice 10: %d\n", valor);

    return 0;
}