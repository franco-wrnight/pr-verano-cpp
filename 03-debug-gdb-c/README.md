# 🐞 Práctica 03: Debuggear con GDB en C

## Objetivo
Aprender a usar **GDB** para encontrar y corregir errores que provocan fallos de segmento (segfault) o resultados incorrectos.

## El problema
El programa tiene dos bugs intencionales:
1. `dividir(10.0, 0.0)` → división entre cero (resultado `inf` o `nan`).
2. `obtener_elemento(numeros, 3, 10)` → acceso fuera de los límites del arreglo (posible segfault).

## Qué debes hacer
1. Compila con depuración: `make` (ya incluye `-g`).
2. Ejecuta normalmente: `./build/programa` (observa el comportamiento extraño).
3. Lanza GDB: `make gdb` o `gdb ./build/programa`.
4. Dentro de GDB:
   - `break main`
   - `run`
   - `next` / `step` para avanzar línea por línea.
   - `print resultado` para ver el valor.
   - `backtrace` si crashea.
5. Corrige los bugs en `src/calculadora.c`:
   - Valida que `b != 0` en `dividir`.
   - Valida que `indice >= 0 && indice < tamanio` en `obtener_elemento`.
6. Vuelve a compilar y ejecutar para confirmar que funciona.

## Comandos GDB útiles
| Comando | Qué hace |
|---------|----------|
| `break main` | Pausa al iniciar `main` |
| `run` | Ejecuta el programa |
| `next` | Línea siguiente (no entra a funciones) |
| `step` | Entra dentro de una función |
| `print x` | Muestra el valor de `x` |
| `backtrace` | Muestra la pila de llamadas |
| `quit` | Sale de GDB |

## Comandos
```bash
make        # Compila con -g
make run    # Ejecuta
make gdb    # Abre gdb
make clean  # Limpia
```