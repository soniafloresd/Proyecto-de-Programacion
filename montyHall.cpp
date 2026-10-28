#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void modoManual (){
    int eleccion;
    srand(time(0));
    int premio = rand() % 3 + 1;

    cout << premio << endl;

    cout << ""
}

void montyHall (){
   int modo;
   
   do
   {
    cout << "---Problema de Monty Hall---" << endl;
    cout << "---Modos---" << endl;
    cout << "1: Modo manuel" << endl;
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
        

    default:
    
        break;
    }

   } while (modo!=3);

}

