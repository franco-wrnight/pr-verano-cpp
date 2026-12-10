#include "agenda.h"
#include <iostream>
#include <memory>
#include <string>

int main() {
    std::cout << "=== Proyecto Integrador: Agenda de Contactos ===" << std::endl;

    Agenda agenda;

    agenda.agregar_contacto(std::make_unique<Contacto>("Ana García", "555-1234", "ana@email.com"));
    agenda.agregar_contacto(std::make_unique<Contacto>("Luis Pérez", "555-5678", "luis@email.com"));
    agenda.agregar_contacto(std::make_unique<Contacto>("María López", "555-9012", "maria@email.com"));

    agenda.listar_contactos();

    std::string buscar = "Luis Pérez";
    Contacto *encontrado = agenda.buscar_por_nombre(buscar);
    if (encontrado != nullptr) {
        std::cout << "\nContacto encontrado:" << std::endl;
        encontrado->mostrar();
    } else {
        std::cout << "\nNo se encontró el contacto: " << buscar << std::endl;
    }

    std::cout << "\nTotal de contactos: " << agenda.cantidad() << std::endl;
    std::cout << "Saliendo - la memoria se libera automáticamente con unique_ptr." << std::endl;

    return 0;
}