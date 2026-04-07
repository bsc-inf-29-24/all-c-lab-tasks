//solution to problem number 5 of lab task 5.O<K
#include <iostream>
using namespace std;

void triangle(double a, double b){
    double result = a * b;
    cout << "the area of a triangle is " << result << endl;
}

void rectangle(double c, double d){
    double result = c * d;
    cout << "the area of a rectangle is " << result << endl;
}

void square(double e){
    double result = e * e;
    cout << "the area of a square is " << result << endl;
}

int main(){
    int selection;

    while(true){
    cout << "please select the area of the shape to calculate" << endl;
    cout << "1. square\n2. rectangle\n3. triangle\n4. quit program " << endl;
    cout << "enter selection: " << endl;
    cin >> selection;

    if(selection==1){
        double length;
        cout << "enter the length of a square" << endl;
        cin >> length;
        square(length);

    }else if(selection==2){
        double length;
        double width;
        cout << "enter the length of the rectangle" << endl;
        cin >> length;
        cout << "enter the width of the rectangle" << endl;
        cin >> width;
        rectangle(length,width);

    }else if(selection==3){
        double base;
        double height;
        cout << "enter the base of the triangle" << endl;
        cin >> base;
        cout << "enter the height of the triangle" << endl;
        cin >> height;
        triangle(base,height);

    }else if(selection==4){
        break;
    }else{
        cout << "invalid input please try again" << endl;
    }

    }

 
    return 0;
}