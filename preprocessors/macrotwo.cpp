//C++ program to demonstrate the use of #undef preprocessor
//directive.

#include <iostream>
using namespace std;
#define MAX_VALUE 100

int main(){
    cout << "MAX VALUE: " << MAX_VALUE << endl;
    
    //using undef to change MAX_VALUE
#undef MAX_VALUE
#define MAX_VALUE 200

cout << "MAX VALUE: " << MAX_VALUE << endl;

return 0;
}