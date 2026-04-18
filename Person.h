#pragma once
#include <string>
using namespace std;

class Person{
public:
    Person();
    Person(string newName, float newWeight, int newAge);
    operator int ();
    operator string();
    operator float();

    ~Person();
    //Overload the add operator
    float operator + (const Person& otherPerson);
    bool operator == (const Person& otherPerson) const;
    bool operator != (const Person& otherPerson) const;
    bool operator < (const Person& otherPerson) const;
    bool operator > (const Person& otherPerson) const;

private:
    float mWeight;
    string mFirstName;
    int mAge;
};
