#include "Person.h"

Person :: Person() {
    mWeight = 0.0f;
    mFirstName = "";
    mAge = 0;
}

Person:: Person(string newFirstName, float newWeight) {
    mWeight = newWeight;
    mFirstName = newFirstName;
    
}

float Person::operator+(const Person& otherPerson){
      Person person;
     
    return  person.mWeight = this->mWeight +  otherPerson.mWeight;
}

bool Person::operator==(const Person& otherPerson){
    return this->mFirstName == otherPerson.mFirstName;
}

bool Person::operator==(const Person& otherPerson){
    return this->mFirstName == otherPerson.mFirstName;
}

Person:: operator int(){
    return mAge;
}

Person:: operator std::string(){
    return mFirstName;
}

Person :: operator float(){
    return mWeight;
}

bool Person::operator<(const Person& otherPerson) {
    return this->mAge < otherPerson.mAge;
}

bool Person::operator>(const Person& otherPerson) {
    return this->mAge > otherPerson.mAge;
}
//destructor

Person :: ~Person() {};
