#include "Pet.h"
#include <iomanip>

Pet::Pet(string c, string b, string n, double p)
    : category(c), breed(b), name(n), price(p) {}

Pet::~Pet() {}

string Pet::getBreed() const {
    return breed;
}

string Pet::getName() const {
    return name;
}

double Pet::getPrice() const {
    return price;
}

Dog::Dog(string b, string n, double p)
    : Pet("Dog", b, n, p) {}

void Dog::displayInfo() const {
    cout << "[DOG] Name: " << name
         << " | Breed: " << breed
         << " | Cost: " << price << " PLN";
}

Cat::Cat(string b, string n, double p)
    : Pet("Cat", b, n, p) {}

void Cat::displayInfo() const {
    cout << "[CAT] Name: " << name
         << " | Breed: " << breed
         << " | Cost: " << price << " PLN";
}

Reptile::Reptile(string b, string n, double p)
    : Pet("Reptile", b, n, p) {}

void Reptile::displayInfo() const {
    cout << "[REPTILE] Name: " << name
         << " | Species: " << breed
         << " | Cost: " << price << " PLN";
}
