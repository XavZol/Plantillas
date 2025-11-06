/*Ejercicio 4:
Defina una plantilla para la clase Arreglo, la cual podrá definir valores de distinto tipo, el cual se definirá en el momento de la instancia, el programa deberá tener un menú con las siguientes opciones:
1.	Agregar un nuevo elemento al arreglo.
2.	Comprobar el espacio en el arreglo.
3.	Ver arreglo.
4.	Vaciar arreglo.
5.	Salir.
*/
#include <iostream>
#include <stdlib.h>
#include "Arreglo.h"
using namespace std;

void opciones(){
    cout<<"\t. :MENU: ."<<endl;
    cout << "1. Agregar un nuevo elemento al arreglo." << endl;
    cout << "2. Comprobar el espacio en el arreglo." << endl;
    cout << "3. Ver arreglo." << endl;
    cout << "4. Vaciar arreglo." << endl;
    cout << "5. Salir." << endl;
}

int main(int argc, char** argv) {
    Arreglo <int> arreglo1(5);
    int opcion;
    int elemento;

    do{ 
        opciones();
        cin>>opcion;

        switch (opcion){
            case 1:
                if(arreglo1.arregloLleno()){
                    cout<<"\nEl arreglo esta lleno, no se pueden agregar mas elementos "<<endl;
                }
                else{
                    cout<<"\nDigite un elemento a agregar";
                    cin>>elemento;
                    arreglo1.agregar(elemento);
                }
                break;
            case 2:
                if(arreglo1.arregloLleno()){
                    cout<<"\nEl arreglo esta lleno"<<endl;
                }
                else{
                    cout<<"\nEl arreglo aun tiene espacio"<<endl;
                }
                break;
            case 3: 
                cout<<"\nLos elementos del arreglo son: "<<endl;
                arreglo1.mostrarArreglo();
                break;
            case 4:
                cout<<"Vaciando el arreglo"<<endl;
                arreglo1.vaciarArreglo();
                break;
            case 5: break;
            default:
                cout<<"Opcion no valida"<<endl;
        }
        
            cout<<endl;
            system("pause");
            system("cls");
    } while(opcion!=5);
    
    return 0;
}