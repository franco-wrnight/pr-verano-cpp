#ifndef UTILS_H
#define UTILS_H

#ifdef __cplusplus
extern "C" {
#endif

/* Suma dos enteros y devuelve el resultado */
int sumar(int a, int b);

/* Imprime un mensaje por pantalla */
void imprimir_mensaje(const char *mensaje);

/* Devuelve el doble de un número */
int duplicar(int n);

/* devuelve la resta de dos numeros*/

int restar(int a, int b);

#ifdef __cplusplus
}
#endif

#endif /* UTILS_H */
