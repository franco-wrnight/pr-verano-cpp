#ifndef CALCULADORA_H
#define CALCULADORA_H

#ifdef __cplusplus
extern "C" {
#endif

/* Divide a entre b y devuelve el resultado */
double dividir(double a, double b);

/* Accede a un elemento del arreglo por índice */
int obtener_elemento(int *arreglo, int tamanio, int indice);

#ifdef __cplusplus
}
#endif

#endif /* CALCULADORA_H */