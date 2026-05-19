#ifndef ADOPTIONCENTER_H
#define ADOPTIONCENTER_H

#include "Pet.h"
#include <vector>
#include <map>

class AdoptionCenter {
private:
    vector<Pet*> inventory;
    map<string, double> accessories;

public:
    AdoptionCenter();
    ~AdoptionCenter();

    void addPet(Pet* p);
    void showInventory();
    void showAccessories();
    void buyAccessories();
    void adoptPet(int index);
    Pet* getPet(int index);
};

#endif