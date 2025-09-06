#include <iostream>
using namespace std;

int main()
{
    int cyear = 2025;

    int byear;
    cout << "Enter your birth year" << endl;
    cin >> byear;

    int age = cyear - byear;

    cout << "You are " << age << " years old" << endl;

    
    return 0;
}