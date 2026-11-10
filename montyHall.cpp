#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int fmuestra(int muestra, int eleccion, int premio);
string historial1(string nuevo, string h);
string modoManual();
string modoAutomatico();


string mainmh(){
   int modo = 0;
   string h = "Historial Monty Hall: ";
   string nuevo; 
   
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
        nuevo = modoManual();
        h = historial1(nuevo, h);
        break;
    
    case 2:
        nuevo = modoAutomatico();
        h = historial1(nuevo, h);
        break;
    
    case 3:
        cout << "Saliendo del programa...";
        break;

    default:
        cout << "Opcion no valida. Inserte una opcion valida: " << endl;
        break;
    }

   } while (modo != 3);
   return h;
}

string modoManual(){
    string gop = "";
    string elecstr = "";
    string result = "";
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
        elecstr = "Se cambio la puerta y ";
        if (eleccion != premio){
            eleccion = premio;
        } else if (eleccion == premio){
            eleccion = 6 - eleccion - muestra;
        }
    } else {
        elecstr = "Se mantuvo la puerta y ";
    }
    if (eleccion == premio){
        cout << "Ganaste! Felicidades por tus 100M de pesos" << endl;
        gop = "se gano la partida. ";
    } else {
        cout << "Perdiste :(" << endl;
        gop = "se perdio la partida. ";
    }
    cout << " " << endl;

    result = "Modo Manual: \n" + elecstr + gop;
    return result;
}


string modoAutomatico(){
    int i, strat;
    char comp;
    double g = 0;
    double p = 0;
    double g2 = 0;
    double p2 = 0;
    double N;
    string eleccionr, result;
    cout << "Inserte el numero de partidas que desea simular: " ;
    cin >> N;
    cout << "Que estrategia desea utilizar? " << endl;
    cout << "1. Conservar la puerta seleccionada" << endl;
    cout << "2. Cambiar a la unica puerta restante" << endl;
    cin >> strat;

    srand(time(0));
    for (i=1; i<=N; i++){
        int premio = rand() % 3 + 1;
        int eleccion = rand() % 3 + 1;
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
    }
    cout << "Numero total de partidas: " << N << endl;
    cout << "Numero de victorias: " << g << endl;
    cout << "Numero de derrotas: " << p << endl;

    double pganar = (g/N) * 100;
    double pperder = (p/N) * 100;
    cout << "Probabilidad de ganar: " << pganar << "%" << endl;
    cout << "Probabilidad de perder: " << pperder << "%" << endl;
    cout << " " << endl;

    if (strat == 1){
        eleccionr = "Si se conserva la puerta: ";
    } else{
        eleccionr = "Si se cambia la puerta: ";
    }
    result = "Modo Automatico: \n" + eleccionr + " la probabilidad de ganar es " + std::to_string(pganar) + "% y la probabilidad de perder es " + std::to_string(pperder) + "%. ";
   
    cout << "Desea comparar con la otra estrategia? (S/N) ";
        cin >> comp;
        if (comp == 'S'){
            if (strat == 1){
                strat = 2;
            } else if (strat == 2){
                strat = 1;
            }
            for (i=1; i<=N; i++){
                int premio = rand() % 3 + 1;
                int eleccion = rand() % 3 + 1;
                if (strat == 1){
                    if (eleccion == premio){
                        g2 += 1;
                    } else{
                        p2 += 1;
                    }
                } else if(strat == 2){
                    if (eleccion == premio){
                        p2 += 1;
                    } else{
                        g2 += 1;
                    }  
                }
            }
            cout << "" << endl;
            if (strat == 1){
                cout << "Si se conserva la puerta: " << endl;
            } else if (strat == 2){
                cout << "Si se cambia la puerta: " << endl;
            }

            cout << "Numero total de partidas: " << N << endl;
            cout << "Numero de victorias: " << g2 << endl;
            cout << "Numero de derrotas: " << p2 << endl;
            
            double pganar2 = (g2/N) * 100;
            double pperder2 = (p2/N) * 100;
            cout << "Probabilidad de ganar: " << pganar2 << "%" << endl;
            cout << "Probabilidad de perder: " << pperder2 << "%" << endl;
            cout << " " << endl;
            
            if (strat == 1){
                eleccionr = "Si se conserva la puerta: ";
            } else{
                eleccionr = "Si se cambia la puerta: ";
            }
            result = result + "\n" + eleccionr + "la probabilidad de ganar es " + std::to_string(pganar2) + "% y la probabilidad de perder es " + std::to_string(pperder2) + "%. ";
        }

        return result;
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
    } else if (muestra != eleccion && muestra == premio){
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
                    muestra = muestra + 1;
                }
            } else {
                srand(time(0));
                int suma = rand() % 2 + 1;
                muestra = muestra - suma;
                }
            }

        return muestra;
}

string historial1(string nuevo, string h){
    h = h + "\n" + nuevo;
    cout << h;
    cout << " " << endl << " " << endl;
    return h;
}