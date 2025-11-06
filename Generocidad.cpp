/*Plantilla de clases */
#include<iostream>
#include "EjemploPlantilla.h"
using namespace std;

int main(int argc, char** argv) {
    EjemploPlantilla <int, float> obj1(5,.88);

    obj1.mostrarDatos();

    obj1.setDato1(10);
    obj1.setDato2(8.4);

    cout<<endl;

    obj1.mostrarDatos();

    return 0;
}
