#include <iostream>
#include <string>
#include "aproximacionPi.cpp"
#include "montyHall.cpp"
#include "numerosPrimos.cpp"
using namespace std;
string historialmain(string nuevo, string h);


int main(){
    int selector;
    string nuevo, h;
    bool salir = false;
    h = "\n HISTORIAL: ";

    do
    {
        cout << " " << endl;
        cout << "--- Menu principal ---" << endl;
        cout << "1. Experimento 1: Aproximacion del numero PI" << endl;
        cout << "2. Experimento 2: Laboratorio de Numeros Primos" << endl;
        cout << "3. Experimento 3: Simulacion del problema de Monty Hall" << endl;
        cout << "0. Salir" << endl;
        cout << " " << endl;
        cout << "Seleccione una opcion: ";
        cin >> selector;

        switch (selector)
        {
            case 0:
                salir = true;
                cout << "Saliendo del programa..." << endl;
                
                break;
            case 1:
                cout << "Experimento 1: Aproximacion del numero PI" << endl;
                nuevo = mainaproxpi();
                h = historialmain(nuevo, h);
                break;
            case 2:
                cout << "Experimento 2: Laboratorio de Numeros Primos" << endl;
                nuevo = mainprimos();
                h = historialmain(nuevo, h);
                break;
            case 3: 
                cout << "Experimento 3: Simulacion del problema de Monty Hall" << endl;
                nuevo = mainmh();
                h = historialmain(nuevo, h);
                break;
            default:
                cout << "Opcion invalida. Por favor, seleccione una opcion valida." << endl;
                break;
        }
    } while (selector != 0);

    return 0;
}

string historialmain(string nuevo, string h){
    h = h + "\n \n" + nuevo;
    cout << h;
    cout << " " << endl << " " << endl;
    return h;
}
