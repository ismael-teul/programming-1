#include <iostream>
using namespace std;

int main()
{
    int num1;
    
    cout << "Enter your grade: " << endl;
    cin >> num1;

    if (num1 >= 50) {
        cout << "You pass";
    } else {
        cout << "You fail!";
    }
    
    return 0;
}