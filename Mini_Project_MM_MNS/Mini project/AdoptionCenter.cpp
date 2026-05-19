#include "AdoptionCenter.h"
#include <fstream>

AdoptionCenter::AdoptionCenter() {
    accessories["Luxury Cage"] = 250.0;
    accessories["Premium Food"] = 80.0;
    accessories["Squeaky Toy"] = 25.0;
}

AdoptionCenter::~AdoptionCenter() {
    for (Pet* p : inventory) delete p;
}

void AdoptionCenter::addPet(Pet* p) {
    inventory.push_back(p);
}

void AdoptionCenter::showInventory() {
    if (inventory.empty()) return;


    vector<Pet*>::iterator it;
    int count = 1;

    for (it = inventory.begin(); it != inventory.end(); ++it) {
        cout << count++ << ". ";
        (*it)->displayInfo();
        cout << endl;
    }
}

void AdoptionCenter::showAccessories() {
    for (auto const& [item, price] : accessories) {
        cout << "- " << item << ": " << price << " PLN" << endl;
    }
}

void AdoptionCenter::buyAccessories() {

    int choice = 1;

    cout << "\n--- ACCESSORIES SHOP ---\n";

    for (auto const& [item, price] : accessories) {
        cout << choice++ << ". "
             << item
             << " - "
             << price
             << " PLN" << endl;
    }

    int buy;
    cout << "\nSelect accessory number: ";
    cin >> buy;

    if (buy < 1 || buy > accessories.size()) {
        cout << "Invalid choice!\n";
        return;
    }

    auto it = accessories.begin();
    advance(it, buy - 1);

    cout << "You bought: "
         << it->first
         << " for "
         << it->second
         << " PLN\n";

    ofstream file("/Users/MartinaMacoch/Desktop/sold_accessories.txt", ios::app);

    if (file.is_open()) {
        file << "Accessory: " << it->first << endl;
        file << "Price: " << it->second << " PLN" << endl;
        file << "------------------------" << endl;
        file.close();
    }
    else {
        cout << "could not open file\n";
    }
}

Pet* AdoptionCenter::getPet(int index) {
    if (index < 0 || (size_t)index >= inventory.size())
        return nullptr;

    return inventory[index];
}

void AdoptionCenter::adoptPet(int index) {
    if (index < 0 || (size_t)index >= inventory.size()) {
        cout << "Invalid pet index!" << endl;
        return;
    }

    delete inventory[index]; // remove object from memory
    inventory.erase(inventory.begin() + index); // remove from vector
}