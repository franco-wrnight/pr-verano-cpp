#include "Curso.h"
#include <utility>

Curso::Curso(const std::string &nombre, int creditos)
    : nombre_(nombre), creditos_(creditos >= 0 ? creditos : 0) {
}

Curso::~Curso() = default;

const std::string &Curso::get_nombre() const {
    return nombre_;
}

int Curso::get_creditos() const {
    return creditos_;
}

int Curso::set_creditos(int creditos) {
    if (creditos < 0) {
        return -1;
    }
    creditos_ = creditos;
    return 0;
}

int Curso::set_nombre(const std::string &nombre) {
    if (nombre.empty()) {
        return -1;
    }
    nombre_ = nombre;
    return 0;
}