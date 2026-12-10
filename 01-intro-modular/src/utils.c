#include <stdio.h>
#include "utils.h"

int sumar(int a, int b) {
    return a + b;
}

void imprimir_mensaje(const char *mensaje) {
    if (mensaje != NULL) {
        printf("%s\n", mensaje);
    }
}

int restar(int a, int b){
    return a-b;
}

int duplicar(int n) {
    return n * 2;
}
