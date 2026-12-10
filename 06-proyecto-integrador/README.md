# 🚀 Práctica 06: Proyecto Integrador

## Objetivo
Integrar todo lo aprendido en un solo proyecto:
- Compilación modular (CMake)
- Manejo automático de memoria con `std::unique_ptr`
- Estructura organizada (`src/`, `include/` si fuese necesario)
- Pruebas manuales y con AddressSanitizer

## Estructura
```
06-proyecto-integrador/
├── src/
│   ├── main.cpp
│   ├── contacto.cpp / contacto.h
│   └── agenda.cpp / agenda.h
├── CMakeLists.txt
└── README.md
```

## Qué debes hacer
1. Compila y ejecuta:
   ```bash
   mkdir build && cd build
   cmake ..
   make
   ./programa
   ```
2. Verifica que no haya leaks con AddressSanitizer (ya activado en CMake) o con Valgrind.
3. (Desafío) Añade funcionalidad para eliminar un contacto por nombre y guarda/lee contactos desde un archivo de texto.
4. Sube todo a GitHub con commits adecuados y un Pull Request.

## Comandos
```bash
mkdir build && cd build
cmake ..
make
./programa
```

## Conceptos integrados
- Modularidad: cada clase en sus propios archivos.
- `unique_ptr` para propiedad única de contactos en la agenda.
- CMake para gestión del build.
- `-fsanitize=address` para detección de errores de memoria.