#include <iostream>
#include <cstring>
using namespace std;
 
int main() {
   /* char name[] = "Grace";
    cout << strlen(name) << endl;

    return 0;*/

    /*char name[] = "Grace";
    char *result = strchr(name, 'a');
    if (result != NULL)
        cout << result << endl;
    else
        cout << "character not found";*/

        char text[] = "Grace is coding";
        char *result = strstr(text, "is");
        if (result != NULL)
            cout << result - text << endl;
        else
            cout << "substring not found";
        
        return 0;   
    

}