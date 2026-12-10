#include "contacto.h"
#include <iostream>

Contacto::Contacto(const std::string &nombre,
                   const std::string &telefono,
                   const std::string &email)
    : nombre_(nombre), telefono_(telefono), email_(email) {}

Contacto::~Contacto() = default;

const std::string &Contacto::obtener_nombre() const { return nombre_; }
const std::string &Contacto::obtener_telefono() const { return telefono_; }
const std::string &Contacto::obtener_email() const { return email_; }

void Contacto::mostrar() const {
    std::cout << "  Nombre: " << nombre_ << std::endl
              << "  Teléfono: " << telefono_ << std::endl
              << "  Email: " << email_ << std::endl;
}