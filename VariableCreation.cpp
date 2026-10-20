#include <iostream>
using namespace std;

int main(){
   int a = 3, b = 5, c;

   c = a - b;

   cout << "Original values: " << endl;
   cout << "a = " << a << endl;
   cout << "b = " << b << endl;
   cout << "c = a - b = " << c << endl;

   c = b;
   b = a;
   a = c;

   c = a - b;

   cout << "Shifted values: " << endl;
   cout << "a = " << a << endl;
   cout << "b = " << b << endl;
   cout << "c = a - b = " << c << endl;

    return 0;
}