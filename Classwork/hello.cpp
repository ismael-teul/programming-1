#include <iostream>
using namespace std;

int main()
{
    string name;
    cout << "Kindly enter your name" << endl;
    cin >> name;

    string age;
    cout << "Enter your age:" << endl;
    cin >> age;


    cout << "Hello " << name << ", you are " << age << " years old." << endl;
    cout << "To continue,please hit enter." << endl;

    cin.ignore();
    cin.get();

    cout << "Now, enter two numbers:" << endl;
    int num1;
    int num2;
    
    cout << "1st number:" << endl;
    cin >> num1;

    cout << "2nd number:" << endl;
    cin >> num2;

    cout << "Here's the sum:" << num1 + num2 << endl;
    cout << "Here's the differene:" << num1 - num2 << endl;
    cout << "Here's the product:" << num1 * num2 << endl;
    cout << "Here's the quotient:" << num1 / num2 << endl;
    cout << "Here's the remainder:" << num1 % num2 << endl;
    cout << "Press enter to continue" << endl;

    cin.ignore();
    cin.get();

    double rad;
    double pie = 3.14159;
    cout << "Now let' see how good I am!" << endl;
    cout << "Give a radius, any raius of a circle " << endl;
    cin >> rad;

    cout << "So, the area is:" << pie * rad * rad << endl;
    cout << "and the circumference is:" << pie * 2 * rad << endl;
    return 0;
}