//This is a soltion to lab 5 problem 2 

#include <iostream>
#include <random>
using namespace std;

int main()
{
    random_device rd;
    mt19937 gen (rd());

    uniform_int_distribution<> dist(0,11); 
    int daysUntilExpiration = dist(gen);
    int choice;

    if(daysUntilExpiration == 0 ){
        choice = 1;
    }else if(daysUntilExpiration == 1){
         choice = 2; 
    }else if(daysUntilExpiration <=5){
        choice = 3;
    }else if(daysUntilExpiration > 5 && daysUntilExpiration <= 10){
        choice = 4;
    }else{
        choice = 5;
    }
     
    
    switch (choice)
    {
    case 1:
           cout << "Your subscription has expired" << endl;
     break;
     case 2:
          cout << "your subsciption will expire within a day " << endl;
          cout << "Renew now save 20%!" << endl;
     break;
     case 3:
          cout << "Your subscription expires in:  " << daysUntilExpiration << endl;
          cout << "Renew now save 10%!" << endl;
     break;
    case 4:
          cout << "Your subscription will expire soon. Renew now!" << endl;
    break;

    case 5: 
          cout << "You have an active subscription" << endl;
    break;
    default:
     break;
    }

   
    return 0;
}