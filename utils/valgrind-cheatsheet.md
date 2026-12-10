# 🛠️ Cheatsheet: Valgrind (Memcheck)

## ¿Qué hace?
Detecta leaks de memoria, lecturas/escrituras inválidas, uso de memoria no inicializada y más.

## Compilar con símbolos de depuración
```bash
gcc -g -Wall src/*.c -o build/programa
```

## Ejecutar valgrind
```bash
valgrind --leak-check=full ./build/programa
```

## Opciones útiles
| Opción | Descripción |
|--------|-------------|
| `--leak-check=full` | Detalle completo de leaks |
| `--show-leak-kinds=all` | Muestra todos los tipos de leak |
| `--track-origins=yes` | Rastrea el origen de valores no inicializados |
| `--vgdb=yes` | Permite depurar con GDB + Valgrind simultáneamente |

## Interpretar la salida
- `definitely lost`: memoria asignada que nunca se liberó y no tiene punteros que la referencien. **Esto es un leak real.**
- `indirectly lost`: memoria perdida porque una estructura que la contenía fue perdida.
- `possibly lost`: podría ser un leak o podría estar apuntando desde una estructura de datos.
- `still reachable`: memoria asignada al salir del programa (a menudo aceptable, pero idealmente liberar todo).

## Ejemplo de salida
```
==12345== 40 bytes in 1 blocks are definitely lost in loss record 1 of 1
==12345==    at 0x...: malloc (vg_replace_malloc.c)
==12345==    by 0x...: insertar (lista.c:15)
==12345==    by 0x...: main (main.c:22)
```
Esto indica que en `lista.c:15` hay un `malloc` que nunca se libera.

## Combinar con GDB
```bash
valgrind --vgdb=yes --vgdb-error=0 ./build/programa
# En otra terminal:
gdb ./build/programa
target remote | vgdb
```