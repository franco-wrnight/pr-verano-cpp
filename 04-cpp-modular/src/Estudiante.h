#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <string>

class Estudiante {
public:
  Estudiante(const std::string &nombre, int edad, double promedio);
  ~Estudiante();

  const std::string &obtener_nombre() const;
  int obtener_edad() const;
  double obtener_promedio() const;
  void establecer_promedio(double promedio);
  void mostrar_info() const;

private:
  std::string nombre_;
  int edad_;
  double promedio_;
};

#endif /* ESTUDIANTE_H */