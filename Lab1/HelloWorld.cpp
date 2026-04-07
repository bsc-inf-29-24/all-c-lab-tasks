#include <iostream>
using namespace std;

void HelloWorld();
int Add(int calueA, int valueB);

int main(){
    int a = 50;
    int b = 20;

    int c = Add(a, b);
    HelloWorld();

    cout << c;

    return 0;
}

void HelloWorld(){
    cout << "Hello World!!" << endl;
}

int Add(int valueA, int valueB){
    int result = valueA + valueB;

    return result;
}
