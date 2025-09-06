#include <iostream>
using namespace std;

int main()
{
    string pw = "password";
    string pwE;
    cout << "Please enter your password: " << endl;
    cin >> pwE;

    if (pw == pwE) {
        cout << "Access Granted! " << endl;
    } else {
        cout << "Password incorrect! " << endl;
    }
    
    return 0;
}