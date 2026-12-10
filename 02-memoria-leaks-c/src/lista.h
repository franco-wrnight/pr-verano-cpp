#ifndef LISTA_H
#define LISTA_H

typedef struct Nodo {
    int dato;
    struct Nodo *siguiente;
} Nodo;

/* Crea un nuevo nodo con malloc (intencionalmente sin liberar al principio) */
Nodo *crear_nodo(int dato);

/* Inserta un nodo al principio de la lista */
Nodo *insertar(Nodo *cabeza, int dato);

/* Libera toda la lista (esta función esta incompleta a propósito) */
void liberar_lista(Nodo *cabeza);

/* Imprime la lista */
void imprimir_lista(Nodo *cabeza);

#endif /* LISTA_H */
