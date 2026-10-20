#include <iostream>
using namespace std;

void operacionesAritmeticas(){
    float a, b, c;
   bool salir = false;
   int selector;

   do
   {
    cout << "Que operacion desea realizar?" << endl;
    cout << "1: Suma" << endl;
    cout << "2: Resta" << endl;
    cout << "3: Multiplicacion" << endl;
    cout << "4: Division" << endl;
    cout << "0: Salir" << endl;
    cout << " " << endl;
    cin >> selector;

    if (selector != 0)
    {
     cout << "Ingresa un numero: ";
     cin >> a;
     cout << "Ingresa otro numero: ";
     cin >> b;
    }
   
    switch (selector)
    {
    case 0:
        salir = true;
        break;
    case 1:
        cout << a + b << endl;
        cout << " " << endl;
        break;
    case 2:
        cout << a - b << endl;
        cout << " " << endl;
        break;
    case 3:
        cout << a * b << endl;
        cout << " " << endl;
        break;
    case 4:
        cout << a / b << endl;
        cout << " " << endl;
        break;  
    default:
        cout << "Opcion no valida" << endl;
        cout << " " << endl;
        break;
    }
   } while (!salir);
}

int main(){
   int selector;
   bool salir = false;

   do
   {
    cout << " " << endl;
    cout << "--- Menu principal ---" << endl;
    cout << "1: Operaciones aritmeticas" << endl;
    cout << "2: Operaciones trigonometricas" << endl;
    cout << "3: Operaciones de probabilidad" << endl;
    cout << "0: Salir" << endl;
    cout << " " << endl; // salto de renglón
    cout << "Elige una opcion: " << endl;
    cin >> selector;

    switch (selector)
    {
    case 0:
        salir = true;
        break;
    case 1:
        operacionesAritmeticas(); // probar el codigo por si solo (como otro archivo)
        break;
    case 2:
        cout << "Operaciones trigonometricas" << endl;
        cout << " " << endl;
        break;
    case 3:
        cout << "Operaciones de probabilidad" << endl;
        cout << " " << endl;
        break;
    default:
        cout << "Opcion no valida" << endl;
        cout << " " << endl;
        break;
    }
   } while (!salir); // "mientras el usuario no quiera salir", o (selector !=)
   
   cout << "Saliendo del programa" << endl;
    
    return 0;
}