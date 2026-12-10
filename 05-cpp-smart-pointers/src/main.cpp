#include "Nodo.h"
#include <iostream>
#include <memory>

int main() {
    std::cout << "=== Practica 05: Smart Pointers en C++ ===" << std::endl;

    // Crear una lista corta usando shared_ptr
    auto nodo1 = std::make_shared<Nodo>(10);
    auto nodo2 = std::make_shared<Nodo>(20);
    auto nodo3 = std::make_shared<Nodo>(30);

    nodo1->establecer_siguiente(nodo2);
    nodo2->establecer_siguiente(nodo3);

    std::cout << "Lista: ";
    auto actual = nodo1;
    while (actual != nullptr) {
        std::cout << actual->obtener_dato() << " -> ";
        actual = actual->obtener_siguiente();
    }
    std::cout << "NULL" << std::endl;

    std::cout << "Saliendo del main - los nodos se liberan solos con shared_ptr." << std::endl;
    return 0;
}