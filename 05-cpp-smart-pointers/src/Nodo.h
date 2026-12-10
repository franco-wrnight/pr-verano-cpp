#ifndef NODO_H
#define NODO_H

#include <memory>

class Nodo {
public:
    explicit Nodo(int dato);
    ~Nodo();

    int obtener_dato() const;
    void establecer_siguiente(std::shared_ptr<Nodo> siguiente);
    std::shared_ptr<Nodo> obtener_siguiente() const;

private:
    int dato_;
    std::shared_ptr<Nodo> siguiente_;
};

#endif /* NODO_H */