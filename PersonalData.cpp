#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    string name, city;

    cout << "What is your name? ";
    cin >> name;
    cout << "How old are you? ";
    cin >> age;
    cout << "Where are you from? ";
    cin >> city; 
    cout << "Hello " << name << " from " << city 
    << ", you are " << age
    << ". Nice to meet you!" << endl;

    return 0;
}