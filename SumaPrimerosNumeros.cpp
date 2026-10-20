#include <iostream>
using namespace std;

int main(){
int n, suma;

    cout << "Enter a positive whole number: ";
    cin >> n;

    suma = 0;

    for (int i = 1; i <= n; i++)
    {
        suma = suma + i;
    }

    cout << suma << endl;
    
    return 0;
}