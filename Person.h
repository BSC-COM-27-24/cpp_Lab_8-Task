#pragma once

#include <string>
#include <string>
using namespace std;

class Person{
    public:
      

    //CONSTRUCTOR
    Person();

    Person(string newFirstName, float newWeight);

    //overloaded
    Person(float newWeight);

    //DECONSTRUCTOR
    ~Person();

    //overloaded
    float operator + (const Person& otherPerson);

    bool operator ==(const Person& otherPerson);
    bool operator ==(const Person& otherPerson);

    bool operator <(const Person& otherPerson);
    bool operator >(const Person& otherPerson);

    operator int();

    operator string();

    operator float();


    private:
      float mWeight;
      string mFirstName;
      int mAge;
};