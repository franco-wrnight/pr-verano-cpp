# 🎓 Práctica 04: Compilación Modular en C++

## Objetivo
Aprender a estructurar un programa C++ en múltiples archivos usando clases, cabeceras y **CMake**.

## Estructura
```
04-cpp-modular/
├── src/
│   ├── main.cpp      # Punto de entrada
│   ├── Estudiante.cpp  # Implementación de la clase
│   └── Estudiante.h    # Declaración de la clase
├── CMakeLists.txt
└── README.md
```

## Qué debes hacer
1. Crea el directorio de build: `mkdir build && cd build`
2. Configura CMake: `cmake ..`
3. Compila: `make`
4. Ejecuta: `./programa`
5. (Desafío) Añade una nueva clase `Curso` con su `.h` y `.cpp`, úsala desde `main.cpp`, y actualiza `CMakeLists.txt`.

## Comandos
```bash
mkdir build && cd build
cmake ..
make
./programa
```

## Conceptos clave
- Separar interfaz (`.h`) e implementación (`.cpp`).
- CMake gestiona la compilación de forma multiplataforma.
- `target_include_directories` le dice al compilador dónde buscar las cabeceras.