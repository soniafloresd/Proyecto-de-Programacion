#include <iostream>
using namespace std;

void monteCarlo(){
    cout << "---Metodo de Monte Carlo---" << endl;

}

void serieLeibniz(){
    cout << "---Serie de Leibniz---" << endl;
}

void serieNilakantha (){
    cout << "---Serie de Nilakantha---" << endl;
}

main (){
    do {
        int selector;
        bool salir = false;
        cout << "---Bienvenido al experimento de la aproximacion de Pi---" << endl;
        cout << "Seleccione un metodo para continuar: " << endl;
        cout << "1. Metodo de Monte Carlo" << endl;
        cout << "2. Serie de Leibniz" << endl;
        cout << "3. Serie de Nilakantha" << endl;
        cout << "0. Salir" << endl;
        cin >> selector;
        cout << " " << endl;

        switch (selector)
        {
            case 0:
                salir = true;
                cout << "Saliendo del programa..." << endl;
                break;
            case 1:
                monteCarlo();
                break;
            case 2:
                serieLeibniz();
                break;
            case 3:
                serieNilakantha();
                break;
            default:
                cout << "Opcion invalida. Por favor, seleccione una opcion valida." << endl;
                break;
        }
        if (salir) {
            break; // Salir del bucle si se selecciona la opción de salir
        }
    }
    while (true);
    return 0;
}