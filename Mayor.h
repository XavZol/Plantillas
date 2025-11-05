#include<iostream>

using namespace std;    

//Plantilla de función
template <class T, class T2> //typename para una plantilla de función y class para una plantilla de clase  
T2 mayor(T dato1, T2 dato2) {
    if(dato1 >= dato2) {
        return dato1;
    }
    else {
        return dato2;
    }
}