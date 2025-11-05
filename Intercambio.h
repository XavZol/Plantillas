#include<iostream>
using namespace std;
//plantilla de funcion
template <typename T>
void intercambiar(T &dato1, T &dato2){ //pasar las variables por referencia 
    T aux;

    aux = dato1;
    dato1 = dato2;
    dato2 = aux;
} 