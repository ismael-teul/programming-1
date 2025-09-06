#include <iostream>
using namespace std;

int main()
{
    int total;
    cout << "Enter your purchase amount: " << endl;
    cin >> total;

    int final = (total > 100) ? total - (total * 0.1) : total;
    cout << "Your final bill is: $" << final << endl;

    return 0;
}