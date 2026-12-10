#include <stdio.h>
#include "calculadora.h"

double dividir(double a, double b) {
    if(b != 0){
    return a / b;
    }else{
        return 0;
    }
}

int obtener_elemento(int *arreglo, int tamanio, int indice) {
    if(0 <= indice && indice <= tamanio){
    return arreglo[indice];
    }else{
    return 0;
    }
}
