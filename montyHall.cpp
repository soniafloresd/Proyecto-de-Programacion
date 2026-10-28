#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int fmuestra(int muestra, int eleccion, int premio);

void modoManual(){
    int eleccion;
    char cambio;
    srand(time(0));
    int premio = rand() % 3 + 1;
    cout << "premio: " << premio << endl;
    cout << "Seleccione una puerta (1 - 3): ";
    cin >> eleccion;
    int muestra = rand() % 3 + 1;
    muestra = fmuestra(muestra, eleccion, premio);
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
    int N, i, strat;
    float g = 0;
    float p = 0;
    cout << "Inserte el numero de partidas que desea simular: " ;
    cin >> N;
    cout << "Que estrategia desea utilizar? " << endl;
    cout << "1. Conservar la puerta seleccionada" << endl;
    cout << "2. Cambiar a la unica puerta restante" << endl;
    cin >> strat;

    for (i=1; i<=N; i++){
        srand(time(0));
        int premio = rand() % 3 + 1;
        int eleccion = rand() % 3 + 1;
        int muestra = rand() % 3 + 1;
        muestra = fmuestra(muestra, eleccion, premio);
        if (strat == 1){
            if (eleccion == premio){
                g += 1;
            } else{
                p += 1;
            }
        } else if(strat == 2){
            if (eleccion == premio){
                p += 1;
            } else{
                g += 1;
            }  
        }
        cout << "Numero total de partidas: " << N << endl;
        cout << "Numero de victorias: " << g << endl;
        cout << "Numero de derrotas: " << p << endl;

        double pganar = (g/N) * 100;
        double pperder = (p/N) * 100;
        cout << "Probabilidad de ganar: " << pganar << "%" << endl;
        cout << "Probabilidad de perder: " << pperder << "%" << endl;

    }
    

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

int fmuestra(int muestra, int eleccion, int premio){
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
    } else if (muestra =! eleccion && muestra == premio){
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
        } else if (muestra == eleccion && muestra == premio){
            if (muestra == 1){
                srand(time(0));
                int suma = rand() % 2 + 1;
                muestra = muestra + suma;
            } else if (muestra == 2){
                srand(time(0));
                int suma = rand() % 2 + 1;
                if (suma == 1){
                    muestra = muestra - 1;
                } else if (suma == 2){
                    muestra = muestra + 2;
                }
            } else {
                srand(time(0));
                int suma = rand() % 2 + 1;
                muestra = muestra - suma;
                }
            }

        return muestra;
}