#include <iostream>
using namespace std;

int main()
{
    int num1;
    int num2;
    cout << "Enter a number: " << endl;
    cin >> num1;
    cout << "Enter a second number: " << endl;
    cin >> num2;
    if (num1 > num2) {
        cout << "The first number is the largest!";
    } else {
        cout << "The second number is the largest1";
    }
    
    return 0;
}