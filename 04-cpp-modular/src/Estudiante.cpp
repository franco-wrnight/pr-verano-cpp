#include "Estudiante.h"
#include <iostream>

Estudiante::Estudiante(const std::string &nombre, int edad, double promedio)
    : nombre_(nombre), edad_(edad), promedio_(promedio) {}

Estudiante::~Estudiante() {
    // Destructor vacío por ahora (no hay memoria dinámica directa)
}

const std::string &Estudiante::obtener_nombre() const {
    return nombre_;
}

int Estudiante::obtener_edad() const {
    return edad_;
}

double Estudiante::obtener_promedio() const {
    return promedio_;
}

void Estudiante::establecer_promedio(double promedio) {
    promedio_ = promedio;
}

void Estudiante::mostrar_info() const {
    std::cout << "Estudiante: " << nombre_
              << ", Edad: " << edad_
              << ", Promedio: " << promedio_ << std::endl;
}