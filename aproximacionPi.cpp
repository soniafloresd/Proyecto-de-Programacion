#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
using namespace std;

float monteCarlo(){
    cout << "---Metodo de Monte Carlo---" << endl;
    int i, k;
    double x, y, N, s, aproxpi, sumapi;
    bool dentro;
    cout << "Cuantas iteraciones quiere? " << endl;
    cin >> N;

    double pi = 3.141592653589793;
    k = 1;
    
    do {
        dentro = false;
        s = 0;
        srand(time(0));

        for (i = 0; i < N; i++){
            x = 2.0 * (double)rand() / RAND_MAX - 1;
            y = 2.0 * (double)rand() / RAND_MAX - 1;

            if (x*x + y*y <= 1){
                dentro = true;
            } else {
                dentro = false; }
    
            if (dentro == true){
                s = s + 1;
            }
            aproxpi = 4.0 * (s / N);
        }
    sumapi = sumapi + aproxpi;
    k++;
} while (k<=10);
    
    double piprom = sumapi/10;
    cout << " " << endl;
    cout << "Pi aproximado es: " << piprom << endl;
    double error = pi - piprom;
    if (error < 0){
        error = -error;
    }
    double mcp = 100 - ((error / pi) * 100);
    cout << "Su precision es del " << mcp << "%." << endl;
    cout << " " << endl;
    return mcp;
    }


float serieLeibniz(){
    cout << "---Serie de Leibniz---" << endl;
    int n, N, j;
    float sumapi, m, aproxpi, k;
    sumapi = 0;
    double pi = 3.141592653589793;

    cout << "Inserte un numero n: ";
    cin >> N;
    for (n=0; n<=N; n++){
        k = 1;
        for (j=0; j<n; j++){
            k = k * (-1);
        }
        m = k / (2*n + 1);
        sumapi = sumapi + m;
    }
    aproxpi = 4 * sumapi;
    cout << aproxpi  << endl;
    cout << (" ") << endl;


}

void serieNilakantha (){
    cout << "---Serie de Nilakantha---" << endl;
}

main (){
    do {
        int selector;
        string historial = "Historial: ";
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
                historial = historial;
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