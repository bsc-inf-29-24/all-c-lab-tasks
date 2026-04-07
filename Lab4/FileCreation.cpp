#include <iostream>
#include <fstream>
using namespace std;

int main(){
    //create and open a text file
    ofstream myFile("exampleFile.txt");

    //close the file
    myFile.close();

    return 0;
}