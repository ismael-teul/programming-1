#include <iostream>
using namespace std;

int main()
{
    int num1;
    int num2;
    int num3;

    cout << "Enter the sides of your triangle: " << endl;
    cout << "Side 1: " << endl;
    cin >> num1;
    cout << "Side 2: " << endl;
    cin >> num2;
    cout << "Side 3: " << endl;
    cin >> num3;

    int sum = num1 + num2 + num3;
    if ( sum == 180) {
        cout << "This is a valid triangle!";
    } else {
        cout << "This is NOT a valid triangle!";
    }
    
    return 0;
}