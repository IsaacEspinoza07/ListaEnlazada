#include "ListaSimple.hpp"
#include <iostream>

using std::cout;

// ===== CONSTRUCTORES ===== //

ListaSimple::ListaSimple():num_elem(0),primero(nullptr),ultimo(nullptr) {}

ListaSimple::~ListaSimple()
{
    Vaciar();
}

ListaSimple::ListaSimple(const ListaSimple &l): num_elem(0), primero(nullptr), ultimo(nullptr)
{
    *this = l;
}

ListaSimple &ListaSimple::operator=(const ListaSimple &l)
{
    if(this == &l) return *this;

    Vaciar();

    // Pasar todo a this.
    Elemento *aux = l.primero;
    //int tam = l.num_elem;
    for(int i = 0; i < l.num_elem; ++i){
        this->AgregarAlFinal(aux->valor);
        aux = aux->siguiente;
    }


    return *this;
}


ListaSimple::Elemento::Elemento(int n, Elemento *sig/*= nullptr*/): valor(n), siguiente(sig) {}
// ===== MÉTODOS ===== //
void ListaSimple::Agregar(int pos, int valor)
{
    if(pos < 0 || pos > num_elem) throw "Fuera de índice";

    if(pos == 0) AgregarAlInicio(valor);
    else if(pos == num_elem) AgregarAlFinal(valor);
    else{
        Elemento *ant = primero;
        for(int i = 1; i < pos; ++i) ant = ant->siguiente;

        try{
            Elemento *nuevo = new Elemento(valor,ant->siguiente);
            ant->siguiente = nuevo;
            ++num_elem;
        }catch(std::bad_alloc &){
            throw "Falta memoria";
        }
    }

}

// ===================================== //
bool ListaSimple::EstaVacia()
{
    return (num_elem == 0);
}

// ============= AGREGAR =============== //

void ListaSimple::AgregarAlInicio(int valor)
{
    try{

        if(num_elem == 0){
            Elemento *nuevo = new Elemento(valor);
            primero = nuevo;
            ultimo = nuevo;
        }else{
            Elemento *nuevo = new Elemento(valor,primero);
            primero = nuevo;
        }

        ++num_elem;
    }catch(std::bad_alloc &){
        throw "Falta memoria";
    }
}

// ==================================== //

void ListaSimple::AgregarAlFinal(int valor)
{
    try{
        if(num_elem == 0){
            Elemento *nuevo = new Elemento(valor);
            primero = nuevo;
            ultimo = nuevo;
        }else{
            Elemento *nuevo = new Elemento(valor);
            ultimo->siguiente = nuevo;
            ultimo = nuevo;

        }
    ++num_elem;
    }catch(std::bad_alloc &){
        throw "Falta memoria";
    }

}

// ==================================== //

void ListaSimple::Imprimir()
{
    Elemento *explorador = primero;
    for(int i = 0; i < num_elem; ++i){
        cout << explorador->valor << ", ";
        explorador = explorador->siguiente;
    }
    cout << "\b\b \n";
}

// ============= ELIMINAR =============== //

void ListaSimple::EliminarDelInicio()
{
    if(EstaVacia()) throw "Esta vacia.";

    if(num_elem == 1){
        delete primero;
        primero = nullptr;
        ultimo = nullptr;
    } else{
        Elemento *porBorrar = primero;
        primero = primero->siguiente;
        delete porBorrar;
    }
    --num_elem;

}

// ===================================== //

void ListaSimple::EliminarDelFinal()
{
    if( EstaVacia() ) throw "Esta vacia";

    if(num_elem == 1){
        delete primero;
        primero = nullptr;
        ultimo = nullptr;

    }else{
        Elemento *aux = primero;
        for(int i = 2; i < num_elem; ++i){
            aux = aux->siguiente;
        }
        aux->siguiente = nullptr;
        delete ultimo;
        ultimo = aux;

    }
    --num_elem;
}

// ===================================== //

void ListaSimple::Eliminar(int pos)
{
    if(pos < 0 || pos >= num_elem) throw "Fuera de rango";
    if(pos == 0) EliminarDelInicio();

    else if(pos == num_elem-1) EliminarDelFinal();
    else{
        Elemento *explorador = primero;
        for(int i = 1;i < pos; ++i){
            explorador = explorador->siguiente;
        }

        Elemento *porBorrar = explorador->siguiente;
        explorador->siguiente = porBorrar->siguiente;
        delete porBorrar;
        --num_elem;
    }
}

// ===================================== //

void ListaSimple::Vaciar()
{
    while(num_elem != 0){
        EliminarDelInicio();
    }
}

// ========== OBTENER =========== //

int ListaSimple::ObtenerPrimero()
{
    if(EstaVacia()) throw "Esta vacia";
    return primero->valor;
}
int ListaSimple::ObtenerUltimo()
{
    if(EstaVacia()) throw "Esta vacia";
    return ultimo->valor;

}

// ===================================== //

int ListaSimple::ObtenerEnPos(int pos)
{
    if(EstaVacia()) throw "Esta vacia";

    if(pos < 0 || pos >= num_elem) throw "Fuera de indice";
    if(pos == 0 ) return primero->valor;
    else if(pos == num_elem-1) return ultimo->valor;

    Elemento *explorador = primero;
    for(int i = 0 ; i < pos; ++i){
        explorador = explorador->siguiente;
    }
    return explorador->valor;


}

// ===================================== //

int ListaSimple::ObtenerTam()
{
    return num_elem;
}
