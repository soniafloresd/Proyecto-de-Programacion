#include <iostream>
#include <cmath>
using namespace std;

int main(){
   int n, contador;

   cout << "Enter a number: " << endl;
   cin >> n;

   for (int i = 2; i <= n; i++)
   {
    contador = 0;
    for (int j = 2; j < i; j++)
    {
        if (i%j == 0)
        {
            contador ++;
            if (contador > 0 || j > sqrt(i))
            {
                break;
            } 
        }
    }
    if (contador == 0)
    {
        cout << i << endl;
    } 
   }
    return 0;
}