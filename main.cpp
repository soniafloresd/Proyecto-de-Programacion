#include <iostream>
#include <string>
#include "aproximacionPi.cpp"
#include "montyHall.cpp"
#include "numerosPrimos.cpp"
using namespace std;


int main(){
    int selector;
    bool salir = false;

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
                mainaproxpi();
                break;
            case 2:
                cout << "Experimento 2: Laboratorio de Numeros Primos" << endl;
                mainprimos();
                break;
            case 3: 
                cout << "Experimento 3: Simulacion del problema de Monty Hall" << endl;
                mainmh();
                break;
            default:
                cout << "Opcion invalida. Por favor, seleccione una opcion valida." << endl;
                break;
        }
    } while (selector != 0);

    return 0;
}