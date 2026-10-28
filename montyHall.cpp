#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void modoManual(){
    int eleccion;
    char cambio;
    srand(time(0));
    int premio = rand() % 3 + 1;
    cout << "premio: " << premio << endl;
    cout << "Seleccione una puerta (1 - 3): ";
    cin >> eleccion;
    int muestra = rand() % 3 + 1;
    cout << "muestra: " << muestra << endl;
    if (muestra != eleccion && muestra != premio){
        muestra = muestra;
    } else if(muestra == eleccion && muestra != premio){ 
        switch(premio){
            case 1:
            if (muestra == 2){
                muestra = muestra + 1;
            } else{
                muestra = muestra - 1;
            }
            break;

            case 2: 
            if (muestra == 1){
                muestra = muestra + 2;
            } else {
                muestra = muestra - 2;
            }
            break;

            case 3:
            if (muestra == 1){
                muestra = muestra + 1;
            } else {
                muestra = muestra - 1;
            }
            break;
        }
    } else {
        switch(eleccion){
            case 1:
            if (muestra == 2){
                muestra = muestra + 1;
            } else{
                muestra = muestra - 1;
            }
            break;

            case 2: 
            if (muestra == 1){
                muestra = muestra + 2;
            } else {
                muestra = muestra - 2;
            }
            break;

            case 3:
            if (muestra == 1){
                muestra = muestra + 1;
            } else {
                muestra = muestra - 1;
            }
            break;
            }
        }
    cout << "Una de las puertas que no contiene el premio es: " << muestra << endl;
    cout << "Desea cambiar su eleccion? (S/N)";
    cin >> cambio;
    if (cambio == 'S'){
        cout << "Que puerta deseas seleccionar? " ;
        cin >> eleccion;
    }
    if (eleccion == premio){
        cout << "Ganaste! Felicidades por tus 100M de pesos" << endl;
    } else {
        cout << "Perdiste :(" << endl;
    }
  cout << " " << endl;
}

void modoAutomatico(){
    srand(time(0));
    int premio = rand() % 3 + 1;

    cout << premio << endl;

    cout << " ";
   
}

int main(){
   int modo = 0;
   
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

   } while (modo != 3);
   return 0;
}

