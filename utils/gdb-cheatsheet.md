# 🐞 Cheatsheet: GDB (GNU Debugger)

## Compilar con información de depuración
```bash
gcc -g -Wall src/*.c -o build/programa
# o
g++ -g -Wall src/*.cpp -o build/programa
```

## Lanzar GDB
```bash
gdb ./build/programa
```

## Comandos esenciales

| Comando | Abreviatura | Descripción |
|---------|-------------|-------------|
| `break main` | `b main` | Punto de ruptura en `main` |
| `break 42` | `b 42` | Punto de ruptura en línea 42 |
| `break calculadora.c:10` | | Punto de ruptura en archivo y línea |
| `run` | `r` | Ejecutar el programa |
| `next` | `n` | Siguiente línea (no entra a funciones) |
| `step` | `s` | Siguiente instrucción (entra a funciones) |
| `continue` | `c` | Continuar hasta el siguiente breakpoint |
| `print x` | `p x` | Mostrar valor de variable `x` |
| `backtrace` | `bt` | Pila de llamadas actual |
| `info locals` | | Mostrar variables locales |
| `info args` | | Mostrar argumentos de la función |
| `list` | `l` | Mostrar código fuente alrededor |
| `quit` | `q` | Salir de GDB |

## Ejemplo de sesión
```bash
gdb ./build/programa
(gdb) break main
(gdb) run
(gdb) print resultado
(gdb) next
(gdb) backtrace
(gdb) quit
```

## Depurar un crash (segfault)
```bash
gdb ./build/programa
(gdb) run
# Cuando crashee:
(gdb) backtrace   # Ver dónde falló
(gdb) print ptr   # Ver si el puntero es NULL
```

## Depurar con Valgrind + GDB
```bash
valgrind --vgdb=yes --vgdb-error=0 ./build/programa
# Otra terminal:
gdb ./build/programa
(gdb) target remote | vgdb
```