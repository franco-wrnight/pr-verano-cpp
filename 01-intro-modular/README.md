# 📦 Práctica 01: Compilación Modular en C

## Objetivo
Aprender a separar el código en módulos (archivos `.h` y `.c`) y compilarlos por separado antes de enlazarlos.

## Estructura
```
01-intro-modular/
├── src/
│   ├── main.c      # Punto de entrada
│   ├── utils.c     # Implementación de utilidades
│   └── utils.h     # Declaraciones de utilidades
├── Makefile
└── README.md
```

## Qué debes hacer
1. Revisa que `utils.h` tiene guardas de inclusión (`#ifndef`).
2. Compila con `make`.
3. Ejecuta con `make run`.
4. (Desafío) Añade una nueva función `int restar(int a, int b)` en `utils.h` y `utils.c`, úsala en `main.c` y vuelve a compilar.

## Comandos
```bash
make          # Compila todo
make run      # Compila y ejecuta
make clean    # Limpia binarios
```

## Conceptos clave
- **Cabecera (`.h`)**: solo declaraciones.
- **Implementación (`.c`)**: definiciones de funciones.
- **Enlazado**: el linker une los archivos objeto (`.o`) en un ejecutable.