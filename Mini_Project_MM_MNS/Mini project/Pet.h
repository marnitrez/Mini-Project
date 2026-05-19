#ifndef PET_H
#define PET_H

#include <string>
#include <iostream>

using namespace std;

class Pet {
protected:
    string category;
    string breed;
    string name;
    double price;

public:
    Pet(string c, string b, string n, double p);
    virtual ~Pet();

    virtual void displayInfo() const = 0;

    string getBreed() const;
    string getName() const;
    double getPrice() const;
};

class Dog : public Pet {
public:
    Dog(string b, string n, double p);
    void displayInfo() const override;
};

class Cat : public Pet {
public:
    Cat(string b, string n, double p);
    void displayInfo() const override;
};

class Reptile : public Pet {
public:
    Reptile(string b, string n, double p);
    void displayInfo() const override;
};
#endif