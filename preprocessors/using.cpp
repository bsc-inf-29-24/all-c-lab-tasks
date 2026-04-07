#include <iostream>
using namespace std;

namespace one{
    int example;
    void Hello();
}

int main(){
   one:: example = 20;
    one::Hello();
    
    return 0;
}

void one::Hello(){
    cout << "Hello" << endl;
    cout << example << endl;
}