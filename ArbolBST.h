#ifndef ARBOLBST_H
#define ARBOLBST_H

#include "Nodo.h"

class ArbolBST {
private:
    Nodo* raiz;

    // Metodos privados auxiliares (recursivos)
    Nodo* insertar(Nodo* nodo, Empleado emp);
    Nodo* buscar(Nodo* nodo, int codigo);
    void inorden(Nodo* nodo);
    void preorden(Nodo* nodo);
    void postorden(Nodo* nodo);
    int altura(Nodo* nodo);
    void mostrarHojas(Nodo* nodo);
    void mostrarEmpleado(Nodo* nodo);
    void liberarMemoria(Nodo* nodo);

public:
    ArbolBST();
    ~ArbolBST();

    void insertarEmpleado(Empleado emp);
    void buscarEmpleado(int codigo);
    void mostrarRaiz();
    void mostrarInorden();
    void mostrarPreorden();
    void mostrarPostorden();
    void mostrarAltura();
    void mostrarNodosHoja();
    bool estaVacio();
};

#endif // ARBOLBST_H
