
#include <iostream>
#include <string>
#include <limits>
#include <algorithm>
using namespace std;

// --- Struct Empleado -----------------------------------------
struct Empleado {
    int codigo;
    string nombre;
    string cargo;

    Empleado() : codigo(0), nombre(""), cargo("") {}
    Empleado(int cod, string nom, string car)
        : codigo(cod), nombre(nom), cargo(car) {}
};

// --- Struct Nodo ---------------------------------------------
struct Nodo {
    Empleado dato;
    Nodo* izquierdo;
    Nodo* derecho;

    Nodo(Empleado emp) : dato(emp), izquierdo(nullptr), derecho(nullptr) {}
};

// --- Clase ArbolBST ------------------------------------------
class ArbolBST {
private:
    Nodo* raiz;

    Nodo* insertar(Nodo* nodo, Empleado emp) {
        if (nodo == nullptr) return new Nodo(emp);
        if (emp.codigo < nodo->dato.codigo)
            nodo->izquierdo = insertar(nodo->izquierdo, emp);
        else if (emp.codigo > nodo->dato.codigo)
            nodo->derecho = insertar(nodo->derecho, emp);
        else
            cout << "  [Aviso] El codigo " << emp.codigo << " ya existe.\n";
        return nodo;
    }

    Nodo* buscar(Nodo* nodo, int codigo) {
        if (nodo == nullptr || nodo->dato.codigo == codigo) return nodo;
        if (codigo < nodo->dato.codigo) return buscar(nodo->izquierdo, codigo);
        else                            return buscar(nodo->derecho,    codigo);
    }

    void inorden(Nodo* nodo) {
        if (nodo != nullptr) {
            inorden(nodo->izquierdo);
            mostrarEmpleado(nodo);
            inorden(nodo->derecho);
        }
    }

    void preorden(Nodo* nodo) {
        if (nodo != nullptr) {
            mostrarEmpleado(nodo);
            preorden(nodo->izquierdo);
            preorden(nodo->derecho);
        }
    }

    void postorden(Nodo* nodo) {
        if (nodo != nullptr) {
            postorden(nodo->izquierdo);
            postorden(nodo->derecho);
            mostrarEmpleado(nodo);
        }
    }

    int altura(Nodo* nodo) {
        if (nodo == nullptr) return 0;
        return 1 + max(altura(nodo->izquierdo), altura(nodo->derecho));
    }

    void mostrarHojas(Nodo* nodo) {
        if (nodo != nullptr) {
            if (nodo->izquierdo == nullptr && nodo->derecho == nullptr)
                mostrarEmpleado(nodo);
            mostrarHojas(nodo->izquierdo);
            mostrarHojas(nodo->derecho);
        }
    }

    void mostrarEmpleado(Nodo* nodo) {
        cout << "  Codigo: " << nodo->dato.codigo
             << " | Nombre: " << nodo->dato.nombre
             << " | Cargo: "  << nodo->dato.cargo << "\n";
    }

    void liberarMemoria(Nodo* nodo) {
        if (nodo != nullptr) {
            liberarMemoria(nodo->izquierdo);
            liberarMemoria(nodo->derecho);
            delete nodo;
        }
    }

public:
    ArbolBST() : raiz(nullptr) {}
    ~ArbolBST() { liberarMemoria(raiz); }

    bool estaVacio() { return raiz == nullptr; }

    void insertarEmpleado(Empleado emp)  { raiz = insertar(raiz, emp); }

    void buscarEmpleado(int codigo) {
        Nodo* r = buscar(raiz, codigo);
        if (r) { cout << "\n  Empleado encontrado:\n"; mostrarEmpleado(r); }
        else     cout << "\n  Empleado con codigo " << codigo << " no encontrado.\n";
    }

    void mostrarRaiz() {
        if (raiz) { cout << "\n  Raiz del arbol:\n"; mostrarEmpleado(raiz); }
        else        cout << "\n  El arbol esta vacio.\n";
    }

    void mostrarInorden() {
        cout << "\n  Recorrido Inorden (ascendente):\n";
        if (estaVacio()) cout << "  El arbol esta vacio.\n";
        else inorden(raiz);
    }

    void mostrarPreorden() {
        cout << "\n  Recorrido Preorden:\n";
        if (estaVacio()) cout << "  El arbol esta vacio.\n";
        else preorden(raiz);
    }

    void mostrarPostorden() {
        cout << "\n  Recorrido Postorden:\n";
        if (estaVacio()) cout << "  El arbol esta vacio.\n";
        else postorden(raiz);
    }

    void mostrarAltura() {
        cout << "\n  Altura del arbol: " << altura(raiz) << " nivel(es)\n";
    }

    void mostrarNodosHoja() {
        cout << "\n  Nodos hoja (sin hijos):\n";
        if (estaVacio()) cout << "  El arbol esta vacio.\n";
        else mostrarHojas(raiz);
    }
};

// --- Utilidades de menu ---------------------------------------
void limpiarBuffer() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void pausar() {
    cout << "\n  Presione ENTER para continuar...";
    cin.get();
}

void mostrarMenu() {
    cout << "\n";
    cout << "  ============================================\n";
    cout << "      ARBOL BST - ORGANIGRAMA EMPRESA\n";
    cout << "  ============================================\n";
    cout << "   1. Insertar empleado\n";
    cout << "   2. Buscar empleado por codigo\n";
    cout << "   3. Mostrar raiz\n";
    cout << "   4. Recorrido Inorden\n";
    cout << "   5. Recorrido Preorden\n";
    cout << "   6. Recorrido Postorden\n";
    cout << "   7. Mostrar altura del arbol\n";
    cout << "   8. Mostrar nodos hoja\n";
    cout << "   9. Cargar datos de prueba\n";
    cout << "   0. Salir\n";
    cout << "  ============================================\n";
    cout << "  Seleccione una opcion: ";
}

void cargarDatosPrueba(ArbolBST& arbol) {
    Empleado datos[] = {
        {50, "Empresa UTA",      "Raiz"},
        {30, "Gerente Ventas",   "Nodo Interno"},
        {70, "Gerente Finanzas", "Nodo Interno"},
        {20, "Empleado 1",       "Hoja"},
        {40, "Empleado 2",       "Hoja"},
        {60, "Empleado 3",       "Hoja"},
        {80, "Empleado 4",       "Hoja"}
    };
    for (auto& e : datos) arbol.insertarEmpleado(e);
    cout << "\n  Datos de prueba cargados (7 empleados).\n";
}

// --- Main -----------------------------------------------------
int main() {
    ArbolBST arbol;
    int opcion;

    do {
        mostrarMenu();
        cin >> opcion;

        if (cin.fail()) {
            cin.clear();
            limpiarBuffer();
            cout << "\n  Opcion invalida.\n";
            pausar();
            continue;
        }
        limpiarBuffer();

        switch (opcion) {
            case 1: {
                Empleado emp;
                cout << "\n  --- Insertar Empleado ---\n";
                cout << "  Codigo : "; cin >> emp.codigo; limpiarBuffer();
                cout << "  Nombre : "; getline(cin, emp.nombre);
                cout << "  Cargo  : "; getline(cin, emp.cargo);
                arbol.insertarEmpleado(emp);
                cout << "\n  Empleado insertado correctamente.\n";
                break;
            }
            case 2: {
                int codigo;
                cout << "\n  Ingrese codigo a buscar: "; cin >> codigo; limpiarBuffer();
                arbol.buscarEmpleado(codigo);
                break;
            }
            case 3: arbol.mostrarRaiz();       break;
            case 4: arbol.mostrarInorden();    break;
            case 5: arbol.mostrarPreorden();   break;
            case 6: arbol.mostrarPostorden();  break;
            case 7: arbol.mostrarAltura();     break;
            case 8: arbol.mostrarNodosHoja();  break;
            case 9: cargarDatosPrueba(arbol);  break;
            case 0: cout << "\n  Hasta luego!\n\n"; break;
            default: cout << "\n  Opcion no valida.\n";
        }

        if (opcion != 0) pausar();

    } while (opcion != 0);

    return 0;
}
