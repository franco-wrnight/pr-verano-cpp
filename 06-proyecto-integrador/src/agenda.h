#ifndef AGENDA_H
#define AGENDA_H

#include "contacto.h"
#include <memory>
#include <vector>
#include <string>

class Agenda {
public:
    Agenda();
    ~Agenda();

    void agregar_contacto(std::unique_ptr<Contacto> contacto);
    void listar_contactos() const;
    Contacto *buscar_por_nombre(const std::string &nombre) const;
    size_t cantidad() const;

private:
    std::vector<std::unique_ptr<Contacto>> contactos_;
};

#endif /* AGENDA_H */