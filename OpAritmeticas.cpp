#include <iostream>
using namespace std;

int main(){ // esto es una función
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
        break;
    case 2:
        cout << a - b << endl;
        break;
    case 3:
        cout << a * b << endl;
        break;
    case 4:
        cout << a / b << endl;
        break;  
    default:
        cout << "Opcion no valida" << endl;
        break;
    }
   } while (!salir);
   
    return 0;
}