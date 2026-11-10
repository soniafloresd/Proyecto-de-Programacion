#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
using namespace std;
string monteCarlo();
string serieLeibniz();
string historial(string nuevo, string h);
string serieNilakantha();

string mainaproxpi (){
    string h = "Historial aproximacion Pi: ";
    do {
        int selector;
        bool salir = false;
        string nuevo;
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
                nuevo = monteCarlo();
                h = historial(nuevo, h);
                break;
            case 2:
                nuevo = serieLeibniz();
                h = historial(nuevo, h);
                break;
            case 3:
                nuevo = serieNilakantha();
                h = historial(nuevo, h);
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
    return h;
}


string monteCarlo(){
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
    string nuevo = "Monte Carlo -- pi: " + std::to_string(piprom) + " precision: " + std::to_string(mcp) + "%";
    return nuevo;
    }


string serieLeibniz(){
    cout << "---Serie de Leibniz---" << endl;
    int n, N, j;
    float sumapi, m, aproxpi, k;
    sumapi = 0;
    double pi = 3.141592653589793;

    cout << "Inserte un numero N: ";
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
    double error = pi - aproxpi;
    if (error < 0){
        error = -error;
    }
    double slp = 100 - ((error / pi) * 100);
    cout << "Pi aproximado es: " << aproxpi << endl;
    cout << "Su precision es: " << slp << "%" << endl;
    cout << (" ") << endl;
    string nuevo = "Serie de Leibniz -- pi: " + std::to_string(aproxpi) + " precision: " + std::to_string(slp) + "%"; 
    return nuevo;
}

string serieNilakantha (){
    cout << "---Serie de Nilakantha---" << endl;
    int N, n;
    double arriba = 1;
    double abajo;
    double suma = 0;
    double aproxpi;
    double pi = 3.141592653589793;


    cout << "Inserte un valor N: ";
    cin >> N;
    for (n = 1; n <= N; n++){
        for (int i = 0;i <= n; i++){
            arriba = arriba * -1;
        }
        abajo = (2*n)*(2*n+1)*(2*n+2);
        suma = suma + (arriba/abajo);
    }

    aproxpi = 3 + 4*suma;

    cout << "Pi aproximado es: " << aproxpi << endl;

    double error = pi - aproxpi;
    if (error < 0){
        error = -error;
    }
    double snp = 100 - ((error / pi) * 100);
    cout << "Pi aproximado es: " << aproxpi << endl;
    cout << "Su precision es: " << snp << "%" << endl;
    cout << "" << endl;
    string nuevo = "Serie de Nilakantha -- pi: " + std::to_string(aproxpi) + " precision: " + std::to_string(snp) + "%"; 
    return nuevo;


}


string historial(string nuevo, string h){
    h = h + "\n" + nuevo;
    cout << h;
    cout << " " << endl << " " << endl;
    return h;
}
