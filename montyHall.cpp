#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string modoManual(){
    int eleccion;
    srand(time(0));
    int premio = rand() % 3 + 1;

    cout << premio << endl;

    cout << " "; 
}

string modoAutomatico(){
    int eleccion;
    srand(time(0));
    int premio = rand() % 3 + 1;

    cout << premio << endl;

    cout << " ";
}

int main(){
   int modo;
   
   do
   {
    cout << "---Problema de Monty Hall---" << endl;
    cout << "---Modos---" << endl;
    cout << "1: Modo manual" << endl;
    cout << "2: Modo automatico" << endl;
    cout << "3: Salir" << endl;
    cout << "Seleccione el modo de juego: ";
    cin >> modo; 

    switch (modo)
    {
    case 1:
        modoManual();
        break;
    
    case 2:
        modoAutomatico();
        break;
    
    case 3:
        cout << "Saliendo del programa...";
        break;

    default:
        cout << "Opcion no valida. Inserte una opcion valida: " << endl;
        break;
    }

   } while (modo!=3);
   return 0;
}

