#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

int main(void) {
    printf("=== Practica 02: Leaks de Memoria en C ===\n");

    Nodo *lista = NULL;

    /* Insertamos varios nodos */
    lista = insertar(lista, 10);
    lista = insertar(lista, 20);
    lista = insertar(lista, 30);

    printf("Lista creada:\n");
    imprimir_lista(lista);

    /* Llamamos a liberar_lista pero esta tiene el leak */
    liberar_lista(lista);

    printf("Lista liberada (revisa con valgrind si hay leaks).\n");

    return 0;
}