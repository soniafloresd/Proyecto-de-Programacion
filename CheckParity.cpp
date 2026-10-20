#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: "; 
    cin >> n; 

    if (n%2 == 0) 
    {
        cout << "Pair" << endl; 
    }
    else
    {
        cout << "Odd" << endl; 
    }
    
    return 0;
}