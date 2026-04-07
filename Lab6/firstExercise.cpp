#include <iostream>
using namespace std;

int main(){
    int num;
    string text;

    cout << "Enter an integer: " << endl;
    cin >> num;

    cout << "Enter a string:" << endl;
    cin >> text;

    int* pInt = new int(num);
    string* pStr = new string(text);

    cout << "dynamically allocated int: " << *pInt << endl;
    cout << "dynamically allocated string: " << *pStr << endl;

    delete pInt;
    delete pStr;

    pInt = nullptr;
    pStr = nullptr;

    return 0;
}