#include<iostream>
#include "Mayor.h"
using namespace std;    

int main(int argc, char** argv) {
    cout<<"El mayor de 2 numeros enteros es: "<<mayor(5,9.45)<<endl;
    cout<<"El mayor de 2 numeros reales es: "<<mayor(9.61,6.14)<<endl;
    cout<<"El mayor de 2 caracteres es: "<<mayor('a', 'A')<<endl;

    return 0;
}
