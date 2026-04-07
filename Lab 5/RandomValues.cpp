// This is a solution to lab 5 problem 1

#include <iostream>
#include <random>
using namespace std;

int main()
{
    random_device rd;
    mt19937 gen(rd());

    uniform_int_distribution<> dist(0, 11);
    int daysUntilExpiration = dist(gen);

    cout << "Days until expiration: " << daysUntilExpiration << endl;

    // If subscription has expired
    if (daysUntilExpiration == 0) {
        cout << "Your subscription has expired." << endl;
    }

    // If subscription expires in 10 days or less
    else if (daysUntilExpiration <= 10) {

        
        if (daysUntilExpiration == 1) {
            cout << "Your subscription expires within a day!" << endl;
            cout << "Renew now and save 20%!" << endl;
        }
        else if (daysUntilExpiration <= 5) {
            cout << "Your subscription expires in "
                 << daysUntilExpiration << " days." << endl;
            cout << "Renew now and save 10%!" << endl;
        }
        else {
            cout << "Your subscription will expire soon. Renew now!" << endl;
        }
    }

    // If subscription does NOT expire in 10 days or less
    else {
        cout << "You have an active subscription." << endl;
    }

    return 0;
}