#include <iostream>
using namespace std;

int main()
{
    int age;
    cout << "Kindly enter age: " << endl;
    cin >> age;
    string message = (age >= 18) ? "You are an adult" : "You are not an adult!";
    cout << message << endl;
    
    return 0;
}