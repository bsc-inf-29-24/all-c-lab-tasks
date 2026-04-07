#include <iostream>
using namespace std;

namespace physics{
    float Gravity(float acceletion, float mass);
}


int main(){
    float a = 1.3f;
    float b = 2.4f;

    float grav = Gravity(a , b);
    cout<<grav<<endl;
    return 0;

    
}
float 
