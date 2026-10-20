#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main(){
   int n, intentos = 0;

   srand(time(0));
   int secreto = rand() % 100 + 1;

   cout << "Estoy pensando en un número entre 1 y 100, adivina cuál es..." << endl;
   cout << "Tienes 5 intentos." << endl;
   cout << "El número secreto es: " << secreto << endl;

   do 
   {
    cout << "Ingresa un número: " << endl;
    cin >> n;
    intentos++;
    if (n == secreto)
    {
        cout << "¡Adivinaste! Fin del juego." << endl;
        break;
    }
    else
    {
        if (intentos > 4)
        {
            cout << "¡Perdiste! Fin del juego." << endl;
            break;
        }
    }
   } while (true);   
    return 0;
}