# 📚 Suite Oficial de Prácticas C y C++

Repositorio diseñado para practicar:
- Compilación modular (C y C++)
- Detección y corrección de leaks de memoria (Valgrind / AddressSanitizer)
- Depuración con GDB
- Smart pointers en C++
- Flujo de trabajo con Git y GitHub

## Estructura

```
practicas-c-cpp/
├── 01-intro-modular/          # C: compilación modular básica
├── 02-memoria-leaks-c/        # C: arreglar leaks con valgrind
├── 03-debug-gdb-c/            # C: debuggear con gdb
├── 04-cpp-modular/            # C++: compilación modular con clases y CMake
├── 05-cpp-smart-pointers/     # C++: raw pointers → unique/shared_ptr
├── 06-proyecto-integrador/    # Todo junto: modular + memoria + gdb + git
├── utils/                     # Cheatsheets (valgrind, gdb)
└── documentacion/             # Guía en LaTeX
```

## Flujo recomendado por práctica

1. Crea una rama: `git checkout -b practica-XX`
2. Lee el `README.md` de la carpeta correspondiente.
3. Implementa o corrige el código.
4. Compila y prueba (Make o CMake).
5. Ejecuta Valgrind o GDB según corresponda.
6. Commit: `git add . && git commit -m "feat(practica-XX): descripcion"`
7. Push y abre un Pull Request en GitHub.

## Requisitos

- `gcc`, `g++`, `make`
- `valgrind` (opcional pero recomendado)
- `gdb`
- `cmake` (para prácticas 04, 05 y 06)

## Guía completa

La guía detallada en LaTeX se encuentra en `documentacion/guia-practicas.tex`.
Compílala con `pdflatex guia-practicas.tex` para obtener el PDF.