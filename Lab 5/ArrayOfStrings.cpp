/* The solution for lab 5 problem 3*/

#include <iostream>
using namespace std;

int main()
{

    // Deaclairing the array 
    string letters[8] = {
        "B123",
        "C234",
        "A345",
        "C15",
        "B177",
        "G3003",
        "C236",
        "B179"
    };
// getiing the size of the array
int size = sizeof(letters) / sizeof(letters[0]);
 
// looping through the array to check for first letter B
    for(int i = 0; i < size; i++){
        if(letters[i][0] == 'B')
        {
            cout << letters[i] << endl;
        }
    }
    
    return 0;

}