#include <iostream>
using namespace std;

enum Months{
    Jan,
    Feb,
    Mar,
    Apr,
    May
};

int main(){
    Months thisMonth = Feb;

    if (thisMonth == Mar || thisMonth == May){
        cout << "We will have a public holiday";
    }

    return 0;
}
