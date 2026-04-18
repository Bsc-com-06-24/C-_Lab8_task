#include "Person.h"
Person::Person(){
    mWeight = 0;
    mFirstName = "";
    mAge = 0;
}
Person::Person(string newName, float newWeight, int newAge){
    mFirstName = newName;
    mWeight = newWeight;
    mAge = newAge;
}
Person::operator int(){
    return mAge;
}
Person::operator string(){
    return mFirstName;
}
Person::operator float(){
    return mWeight;
}
Person::~Person(){}
float Person::operator + (const Person& otherPerson){
    Person person; 
      person.mWeight = this->mWeight + otherPerson.mWeight;
      return person.mWeight;
}
bool Person::operator == (const Person& otherPerson) const{
    return this->mFirstName == otherPerson.mFirstName;
}
bool Person::operator != (const Person& otherPerson) const{
    return this->mFirstName != otherPerson.mFirstName;
}
bool Person::operator < (const Person& otherPerson) const{
    return this->mAge < otherPerson.mAge;
}
bool Person::operator > (const Person& otherPerson) const{
    return this->mAge > otherPerson.mAge;
}
