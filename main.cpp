#include <iostream>
#include "ListaSimple.hpp"

using namespace std;

int main()
{
    try{
        ListaSimple l;


    }catch(const char* error){
        cerr << "Error: " << error << endl;
    }catch(...){
        cerr << "Ocurri\242 un error inesperado." << endl;
    }
    return 0;
}
