#include <iostream>
using namespace std;

int main()
{
    int age;
    cout << "Kindly enter your age: " << endl;
    cin >> age;
    if (age < 13) {
        cout << "Child: Less than 13 years old. " << endl;
    } else if (age >= 13 && age <= 19) {
        cout << "Teenager: 13 to 19 years old. " << endl;
    } else {
        cout << "Adult: 20 years and older" << endl;
    }
    
    return 0;
}