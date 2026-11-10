#include <iostream>
using namespace std;
string historial2(string nuevo, string h);
string detectorPrimos();
string rangoPrimos();
string primosGemelos();


string mainprimos (){
    string nuevo, h;
    h = "Historial de numeros primos: ";
    do {
        int selector;
        bool salir = false;
        cout << "---Bienvenido al laboratorio de numeros primos---" << endl;
        cout << "Seleccione una opcion para continuar: " << endl;
        cout << "1. Detector de numeros primos" << endl;
        cout << "2. Numeros primos en un rango" << endl;
        cout << "3. Numeros primos gemelos" << endl;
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
                nuevo = detectorPrimos();
                h = historial2(nuevo, h);
                break;
            case 2:
                nuevo = rangoPrimos();
                h = historial2(nuevo, h);
                break;
            case 3:
                nuevo = primosGemelos();
                h = historial2(nuevo, h);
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

string detectorPrimos(){
    cout << "---Detector de numeros primos---" << endl;
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    bool esPrimo = true;
    string result;
    string primosn;

    if (numero <= 1) {
        esPrimo = false; // Los numeros menores o iguales a 1 no son primos
    }else if (numero % 6 != 1 && numero % 6 != 5) {
        esPrimo = false; // Los numeros que no cumplen con la forma 6k±1 no son primos
    }else {
        for (int i = 2; i <= numero / 2; ++i) { // Verificar divisores desde 2 hasta la mitad del numero
            if (numero % i == 0) {
                esPrimo = false;
                break;
            }
        }
    }

    if (esPrimo == true) {
        cout << numero << " es un numero primo." << endl;
        primosn = " es un numero primo.";
    } else {
        cout << numero << " no es un numero primo." << endl;
        primosn = " no es un numero primo.";
    }
    cout << " " << endl;

    result = "Se comprobo que " + std::to_string(numero) + primosn;
    return result;
}

string rangoPrimos(){
    string result = "";
    cout << "---Rango de numeros primos---" << endl;
    int N;
    cout << "Ingrese un numero: ";
    cin >> N;
    cout << "Los numeros primos entre 1 y " << N << " son: " << endl;
    for (int i = 2; i <= N; i++){
        bool esPrimo = true;

        if (i <= 1){
            esPrimo = false; // Los numeros menores o iguales a 1 no son primos
        } else if (i % 6 != 1 && i % 6 != 5){
            esPrimo = false; // Los numeros que no cumplen con la forma 6k±1 no son primos
        } else {
            for (int j = 2; j <= i/2; j++){ // Verificar divisores desde 2 hasta la mitad del numero
                if (i % j == 0){
                    esPrimo = false;
                    break;
                }
            }
        }
        if (esPrimo){
            cout << i << endl;
        }
    }
    cout << " " << endl;

    result = "Se obtuvo el rango de numeros primos entre 1 y " + std::to_string(N) + ". ";
    return result;
}

string primosGemelos(){
    cout << "---Primos gemelos---" << endl;
    cout << "Inserte un numero: " << endl;
    int N, k;
    string result = "";
    cin >> N;
    cout << "Los numeros primos gemelos entre 1 y " << N << " son: " << endl;
    for (int i = 2; i <= N-2; i++){
        bool esPrimo = true;
        bool kesPrimo = true;

        if (i <= 1){ // Aqui vamos a verificar si N es primo
            esPrimo = false; // Los numeros menores o iguales a 1 no son primos
        } else if (i % 6 != 1 && i % 6 != 5){
            esPrimo = false; // Los numeros que no cumplen con la forma 6k±1 no son primos
        } else {
            for (int j = 2; j <= i/2; j++){ // Verificar divisores desde 2 hasta la mitad del numero
                if (i % j == 0){
                    esPrimo = false;
                    break;
                }
            }
        }
        if (esPrimo){ // Aqui vamos a verificar si N-2 es primo
            k = i-2;
            if (k <= 1){
            kesPrimo = false; // Los numeros menores o iguales a 1 no son primos
        } else if (k % 6 != 1 && k % 6 != 5){
            kesPrimo = false; // Los numeros que no cumplen con la forma 6k±1 no son primos
        } else {
            for (int j = 2; j <= k/2; j++){ // Verificar divisores desde 2 hasta la mitad del numero
                if (k % j == 0){
                    kesPrimo = false;
                    break;
                }
            }
        }
        }
        if (esPrimo && kesPrimo){
            cout << k << " y " << i << endl;
        }   
    }
    cout << " " << endl;

    result = "Se obtuvieron los numeros primos gemelos entre 1 y " + std::to_string(N) + ". ";
    return result;
}

string historial2(string nuevo, string h){
    h = h + "\n" + nuevo;
    cout << h;
    cout << " " << endl << " " << endl;
    return h;
}