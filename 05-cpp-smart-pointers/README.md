# 🧠 Práctica 05: Smart Pointers en C++

## Objetivo
Sustituir el manejo manual de memoria (`new`/`delete`) por **smart pointers** (`std::unique_ptr`, `std::shared_ptr`) para evitar leaks automáticamente.

## Estructura
```
05-cpp-smart-pointers/
├── src/
│   ├── main.cpp
│   ├── Nodo.cpp
│   └── Nodo.h
├── CMakeLists.txt
└── README.md
```

## Qué debes hacer
1. Compila con AddressSanitizer (ya incluido en CMake): `mkdir build && cd build && cmake .. && make`
2. Ejecuta: `./programa`
3. Observa que los nodos se destruyen automáticamente al salir del `main` gracias a `shared_ptr`.
4. (Desafío) Crea una versión que use `std::unique_ptr` para una lista únicamente propiedad de un nodo (propiedad exclusiva). Compara el comportamiento.

## Comandos
```bash
mkdir build && cd build
cmake ..
make
./programa
```

## Conceptos clave
- `std::unique_ptr`: propiedad exclusiva, no se puede copiar solo mover.
- `std::shared_ptr`: propiedad compartida con conteo de referencias.
- `std::make_shared` / `std::make_unique`: formas seguras de crear smart pointers.
- AddressSanitizer (`-fsanitize=address`) detecta leaks en tiempo de ejecución sin necesidad de Valgrind.