#include <iostream>
using namespace std;
#include "Person.h"
#include <string>


int main(){
    Person Jane = Person("Jane", 60.0f);
    Person John = Person("John", 75.0f);

    float TotalWeight = Jane + John;

    cout << "Total weight: " << TotalWeight << endl;

    return 0;

    if(Jane == John){
        cout << "This is the person" << endl;
    }

    int johnAge = John;

    string fname = Jane;
    cout  << "Jane's first name: " << fname << endl;

    float weight = Jane;
    cout  << "Jane's weight: " << weight << endl;




    cout << "John's Age:  " << johnAge << endl;

 /*   if (Jane != John){
        cout << "This is NOT the same person" << endl;
    }
*/
    if(Jane < John){
        cout << "Jane is younger than John" << endl;
    }

    if(John > Jane){
        cout <<  "John is older than Jane" << endl;
    }

    
}