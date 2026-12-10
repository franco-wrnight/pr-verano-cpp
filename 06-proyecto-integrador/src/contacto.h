#ifndef CONTACTO_H
#define CONTACTO_H

#include <string>

class Contacto {
public:
    Contacto(const std::string &nombre, const std::string &telefono, const std::string &email);
    ~Contacto();

    const std::string &obtener_nombre() const;
    const std::string &obtener_telefono() const;
    const std::string &obtener_email() const;
    void mostrar() const;

private:
    std::string nombre_;
    std::string telefono_;
    std::string email_;
};

#endif /* CONTACTO_H */