#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

Nodo *crear_nodo(int dato) {
    Nodo *nuevo = (Nodo *)malloc(sizeof(Nodo));
    if (nuevo == NULL) {
        return NULL;
    }
    nuevo->dato = dato;
    nuevo->siguiente = NULL;
    return nuevo;
}

Nodo *insertar(Nodo *cabeza, int dato) {
    Nodo *nuevo = crear_nodo(dato);
    if (nuevo == NULL) {
        return cabeza;
    }
    nuevo->siguiente = cabeza;
    return nuevo;
}

void liberar_lista(Nodo *cabeza) {
    Nodo *actual = cabeza;
    while (actual != NULL) {
        Nodo *siguiente = actual->siguiente;
        free(actual);
        actual = siguiente;
    }
}

void imprimir_lista(Nodo *cabeza) {
    Nodo *actual = cabeza;
    while (actual != NULL) {
        printf("%d -> ", actual->dato);
        actual = actual->siguiente;
    }
    printf("NULL\n");
}
