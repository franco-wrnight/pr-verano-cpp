#include "agenda.h"
#include <iostream>

Agenda::Agenda() = default;
Agenda::~Agenda() = default;

void Agenda::agregar_contacto(std::unique_ptr<Contacto> contacto) {
    contactos_.push_back(std::move(contacto));
}

void Agenda::listar_contactos() const {
    if (contactos_.empty()) {
        std::cout << "La agenda está vacía." << std::endl;
        return;
    }
    std::cout << "Contactos en la agenda (" << contactos_.size() << "):" << std::endl;
    for (size_t i = 0; i < contactos_.size(); ++i) {
        std::cout << "[" << i << "] ";
        contactos_[i]->mostrar();
        std::cout << std::endl;
    }
}

Contacto *Agenda::buscar_por_nombre(const std::string &nombre) const {
    for (const auto &c : contactos_) {
        if (c->obtener_nombre() == nombre) {
            return c.get();
        }
    }
    return nullptr;
}

size_t Agenda::cantidad() const {
    return contactos_.size();
}