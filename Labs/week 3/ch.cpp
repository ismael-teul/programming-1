#include <iostream>
using namespace std;

int main()
{
    int age;
    
    cout << "Enter your age: " << endl;
    cin >> age;

    if (age < 5) {
        cout << "Free pass";
    } else if (age <= 12) {
        cout << "Fee: $8";
    }
    else if (age <= 59) {
        cout << "Fee: $12";
    }
    else if (age >= 60 ) {
        cout << "Fee: $6";
    }
    
    return 0;
}