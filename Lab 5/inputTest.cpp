// Thsi is the slution lab 5 problem 4 

#include <iostream>
using namespace std;

int main()
{
    int num;

    while(true)
    {
        cout << "Enter an integer value between 5 and 10: ";
        cin >> num;

        if(num >= 5 && num <= 10)
        {
            break; // Exit the loop if the input is valid
        }
        else if (cin.fail()) // Check if the input is not an integer
        {
            cin.clear();
            cin.ignore(1000, '\n'); // Clear the input buffer
            cout << "You entered an invalid number. Please try again." << endl;
        }else
        {
            cout << "You entered " << num << ". Please enter a number between 5 and 10" << endl;
        }
    }

    cout << "You entered: " << num << ". inuput accepted" << endl;

    return 0;

}