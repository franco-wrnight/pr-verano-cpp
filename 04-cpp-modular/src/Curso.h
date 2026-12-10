#ifndef CURSO_H
#define CURSO_H

#include <string>

class Curso {
public:
Curso(const std::string &nombre, int creditos);
~Curso();

const std::string &get_nombre() const;
int get_creditos() const;

int set_creditos(int creditos);
int set_nombre(const std::string &nombre);

private:
std::string nombre_;
int creditos_;

};
#endif /* CURSO_H */
