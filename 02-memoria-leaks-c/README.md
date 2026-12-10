# 🧹 Práctica 02: Arreglar Leaks de Memoria en C

## Objetivo
Encontrar y corregir leaks de memoria usando **Valgrind**.

## El problema
El programa crea una lista enlazada con `malloc`, pero `liberar_lista()` **no llama a `free()`** sobre cada nodo. Al salir del programa, toda la memoria queda leakada.

## Qué debes hacer
1. Compila: `make`
2. Ejecuta valgrind: `make valgrind`
3. Observa la salida: verás `definitely lost` con bytes en `lista.c`.
4. Edita `src/lista.c` y añade `free(actual);` dentro del bucle de `liberar_lista`.
5. Vuelve a ejecutar `make valgrind` y confirma que dice `All heap blocks were freed -- no leaks are possible`.

## Comandos
```bash
make            # Compila
make run        # Ejecuta
make valgrind   # Ejecuta con valgrind para detectar leaks
make clean      # Limpia
```

## Conceptos clave
- `malloc` reserva memoria en el heap.
- `free` la devuelve al sistema.
- Si no llamas a `free`, se produce un **memory leak**.
- Valgrind te dice exactamente dónde se asignó la memoria que no se liberó.