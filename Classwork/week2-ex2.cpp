#include <iostream>
using namespace std;

int main()
{
    int num1;
    cout << "kindly enter a number: " << endl;
    cin >> num1;
    bool isEven = (num1 % 2 == 0) ? true : false;
    if(isEven){
        cout << "The number " << num1 << " is even." << endl;
    }

    else {
        cout << "The number" << num1 << " is odd." << endl;
    }

    return 0;
}