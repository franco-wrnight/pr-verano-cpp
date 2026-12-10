#include "Estudiante.h"
#include "Curso.h"
#include <iostream>
#include <vector>

int main() {
    std::cout << "=== Practica 04: Compilacion Modular en C++ ===" << std::endl;

    std::vector<Estudiante> estudiantes = {
        Estudiante("Ana García", 20, 8.5),
        Estudiante("Luis Pérez", 22, 7.0),
        Estudiante("María López", 19, 9.2)
    };

    for (const auto &e : estudiantes) {
        e.mostrar_info();
    }
    
    std::vector<Curso> cursos = {
        Curso("Matemáticas", 5),
        Curso("Física", 4),
        Curso("Química", 3)
    };
    for(const auto &e    : cursos) {
        std::cout << "Curso: " << e.get_nombre() << ", Créditos: " << e.get_creditos() << std::endl;
    }

    // Modificar un promedio
    estudiantes[0].establecer_promedio(9.0);
    std::cout << "\nDespués de actualizar el promedio de Ana:" << std::endl;
    estudiantes[0].mostrar_info();

    return 0;
}