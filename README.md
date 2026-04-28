# 🌳 Árbol BST Empresarial en C++

Implementación de un **Árbol Binario de Búsqueda (BST)** para gestionar el organigrama de una empresa, desarrollada en C++ con arquitectura orientada a objetos separada por clases.

---

## 📁 Estructura del proyecto

```
bst_empresa/
├── Empleado.h       # Estructura de datos del empleado
├── Nodo.h           # Nodo del árbol (contiene un Empleado)
├── ArbolBST.h       # Declaración de la clase ArbolBST
├── ArbolBST.cpp     # Implementación de la clase ArbolBST
├── main.cpp         # Menú interactivo principal
└── README.md
```

---

## 🎯 Objetivo

Organizar empleados de una empresa en una estructura jerárquica usando un BST, donde el **código numérico** del empleado actúa como clave de búsqueda.

---

## ⚙️ Funcionalidades

| Opción | Funcionalidad |
|--------|---------------|
| 1 | Insertar empleado (código, nombre, cargo) |
| 2 | Buscar empleado por código |
| 3 | Mostrar la raíz del árbol |
| 4 | Recorrido Inorden (orden ascendente) |
| 5 | Recorrido Preorden (raíz → izq → der) |
| 6 | Recorrido Postorden (izq → der → raíz) |
| 7 | Calcular y mostrar la altura del árbol |
| 8 | Mostrar nodos hoja (sin hijos) |
| 9 | Cargar datos de prueba automáticamente |
| 0 | Salir |

---

## 🏗️ Arquitectura de clases

```
Empleado (struct)
  └── int codigo
  └── string nombre
  └── string cargo

Nodo (struct)
  └── Empleado dato
  └── Nodo* izquierdo
  └── Nodo* derecho

ArbolBST (class)
  ├── Privados: insertar, buscar, inorden, preorden,
  │            postorden, altura, mostrarHojas, liberarMemoria
  └── Públicos: insertarEmpleado, buscarEmpleado, mostrarRaiz,
               mostrarInorden, mostrarPreorden, mostrarPostorden,
               mostrarAltura, mostrarNodosHoja, estaVacio
```

---

## 🗂️ Datos de prueba

```
Código  Nombre              Cargo
──────────────────────────────────────
50      Empresa UTA         Raíz
30      Gerente Ventas      Nodo Interno
70      Gerente Finanzas    Nodo Interno
20      Empleado 1          Hoja
40      Empleado 2          Hoja
60      Empleado 3          Hoja
80      Empleado 4          Hoja
```

Árbol resultante:
```
           50 (Raíz)
          /          \
        30            70
       /  \          /  \
      20   40      60    80
```

---

## 🚀 Compilación y ejecución

### Linux / macOS
```bash
g++ -std=c++17 main.cpp ArbolBST.cpp -o arbol_bst
./arbol_bst
```

### Windows (MinGW)
```bash
g++ -std=c++17 main.cpp ArbolBST.cpp -o arbol_bst.exe
arbol_bst.exe
```

---

## 📖 Conceptos clave

| Término | Definición |
|---------|-----------|
| **Raíz** | Nodo superior del árbol (primer nodo insertado) |
| **Nodo interno** | Nodo con al menos un hijo |
| **Hoja** | Nodo sin hijos (nivel más bajo) |
| **Nivel** | Distancia de un nodo a la raíz |
| **Altura** | Número de niveles totales del árbol |
| **BST** | Izquierda < raíz < derecha para cada subárbol |

---

## 🛠️ Requisitos

- Compilador C++17 o superior (g++, clang++)
- Sistema operativo: Linux, macOS o Windows con MinGW

---

## 👤 Autor

Desarrollado como práctica de la asignatura **Estructura de Datos** — Universidad Técnica de Ambato.
