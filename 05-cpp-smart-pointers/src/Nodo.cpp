#include "Nodo.h"
#include <iostream>

Nodo::Nodo(int dato) : dato_(dato), siguiente_(nullptr) {
    std::cout << "Nodo creado: " << dato_ << std::endl;
}

Nodo::~Nodo() {
    std::cout << "Nodo destruido: " << dato_ << std::endl;
}

int Nodo::obtener_dato() const {
    return dato_;
}

void Nodo::establecer_siguiente(std::shared_ptr<Nodo> siguiente) {
    siguiente_ = siguiente;
}

std::shared_ptr<Nodo> Nodo::obtener_siguiente() const {
    return siguiente_;
}