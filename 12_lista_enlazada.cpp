// ============================================================
// Práctica 12 - Lista Enlazada Simple
// Tema: Estructuras de datos — punteros y nodos
// ============================================================
#include <iostream>
using namespace std;

// Nodo de la lista
struct Nodo {
    int dato;
    Nodo* siguiente;
    Nodo(int d) : dato(d), siguiente(nullptr) {}
};

struct ListaEnlazada {
    Nodo* cabeza;
    int tamanio;

    ListaEnlazada() : cabeza(nullptr), tamanio(0) {}

    // Insertar al inicio
    void insertarInicio(int valor) {
        Nodo* nuevo = new Nodo(valor);
        nuevo->siguiente = cabeza;
        cabeza = nuevo;
        tamanio++;
    }

    // Insertar al final
    void insertarFinal(int valor) {
        Nodo* nuevo = new Nodo(valor);
        if (!cabeza) { cabeza = nuevo; }
        else {
            Nodo* actual = cabeza;
            while (actual->siguiente) actual = actual->siguiente;
            actual->siguiente = nuevo;
        }
        tamanio++;
    }

    // Eliminar por valor
    void eliminar(int valor) {
        if (!cabeza) { cout << "Lista vacía." << endl; return; }

        if (cabeza->dato == valor) {
            Nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
            tamanio--;
            cout << valor << " eliminado." << endl;
            return;
        }

        Nodo* actual = cabeza;
        while (actual->siguiente && actual->siguiente->dato != valor)
            actual = actual->siguiente;

        if (!actual->siguiente) { cout << valor << " no encontrado." << endl; return; }

        Nodo* temp = actual->siguiente;
        actual->siguiente = temp->siguiente;
        delete temp;
        tamanio--;
        cout << valor << " eliminado." << endl;
    }

    // Mostrar lista
    void mostrar() {
        if (!cabeza) { cout << "Lista vacía." << endl; return; }
        Nodo* actual = cabeza;
        cout << "Lista: ";
        while (actual) {
            cout << actual->dato;
            if (actual->siguiente) cout << " -> ";
            actual = actual->siguiente;
        }
        cout << " | Tamaño: " << tamanio << endl;
    }

    // Liberar memoria
    ~ListaEnlazada() {
        Nodo* actual = cabeza;
        while (actual) {
            Nodo* temp = actual;
            actual = actual->siguiente;
            delete temp;
        }
    }
};

int main() {
    ListaEnlazada lista;
    int opcion, valor;

    cout << "=== LISTA ENLAZADA SIMPLE ===" << endl;

    do {
        cout << "\n1. Insertar al inicio\n2. Insertar al final\n3. Eliminar";
        cout << "\n4. Mostrar lista\n0. Salir\nOpción: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Valor: "; cin >> valor;
                lista.insertarInicio(valor);
                break;
            case 2:
                cout << "Valor: "; cin >> valor;
                lista.insertarFinal(valor);
                break;
            case 3:
                cout << "Valor a eliminar: "; cin >> valor;
                lista.eliminar(valor);
                break;
            case 4: lista.mostrar(); break;
            case 0: cout << "Saliendo..." << endl; break;
        }
    } while (opcion != 0);

    return 0;
}
