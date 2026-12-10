#include <stdio.h>
#include "utils.h"

int main(void) {
    int a = 10;
    int b = 20;

    imprimir_mensaje("=== Practica 01: Compilacion Modular en C ===");

    int resultado = sumar(a, b);
    printf("La suma de %d + %d = %d\n", a, b, resultado);

    int doble = duplicar(resultado);
    printf("El doble del resultado es: %d\n", doble);

    int resta = restar(a, b);
    printf("La resta es: %d\n", resta);

    return 0;
}
