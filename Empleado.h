#ifndef EMPLEADO_H
#define EMPLEADO_H

#include <string>
using namespace std;

struct Empleado {
    int codigo;
    string nombre;
    string cargo;

    Empleado() : codigo(0), nombre(""), cargo("") {}
    Empleado(int cod, string nom, string car)
        : codigo(cod), nombre(nom), cargo(car) {}
};

#endif // EMPLEADO_H
