#ifndef LISTASIMPLE_HPP_INCLUDED
#define LISTASIMPLE_HPP_INCLUDED

/* Lista de la profe:
- [x] Constructor por default
- [x] Destructor
- [x] Constructor de copias
- [x] Operador de asignación

Agregar:
    - [x] Al inicio
    - [x] Al final
    - [x] En cierta posición
Eliminar:
    - [x] Del inicio
    - [x] Del final
    - [x] De cierta posición
Buscar:
    (Aún sin implementar porque no recuerdo que tenian que hacer exactamente)
    - [ ] Un valor
    - [ ] La posición de un valor
Obtener un valor:
    - [x] El primero
    - [x] El último
    - [x] En cierta posición

- [x] Saber si esta vacia
- [x] Obtener el tamaño de la lista
- [x] Vaciar
- [x] Imprimir

===
- [ ] Convertir a plantilla
(Esto ira a otra branch una vez agrege las excepciones de la clase)
===

*/


class ListaSimple{
public:
    // ===== CONSTRUCTORES ===== //
    ListaSimple(); // Por default
    ~ListaSimple();
    ListaSimple(const ListaSimple &l);
    ListaSimple &operator=(const ListaSimple &l);

    // == MÉTODOS DE LA CLASE == //
    void Agregar(int pos, int valor);
    void AgregarAlInicio(int valor);
    void AgregarAlFinal(int valor);


    void Eliminar(int pos);
    void EliminarDelInicio();
    void EliminarDelFinal();
    void Vaciar();

    // TODO: Regresar el tipo de dato cuando sea plantilla
    int ObtenerPrimero();
    int ObtenerUltimo();
    int ObtenerEnPos(int pos);
    int ObtenerTam();

    // == Utilidades == //
    bool EstaVacia();
    void Imprimir();
private:

    int num_elem;
    struct Elemento{
        int valor;
        Elemento *siguiente;
        Elemento(int n, Elemento *sig = nullptr);
    }*primero, *ultimo;



};



#endif // LISTASIMPLE_HPP_INCLUDED
