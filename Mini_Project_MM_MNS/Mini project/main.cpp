#include <iostream>
#include <fstream>
#include "AdoptionCenter.h"

using namespace std;

bool processPayment(string petName) {
    string name, pesel, card;

    cout << "\n[ADOPTION FORM]\nEnter Your Full Name: ";
    getline(cin >> ws, name);
    cout << "Enter PESEL: ";
    cin >> pesel;

    if (pesel.length() != 11) {
        cout << "Invalid PESEL!\n";
        return false;
    }

    cout << "Card Number: ";
    cin >> card;

    if (card.length() != 16) {
        cout << "Invalid Card Number!\n";
        return false;
    }
    cout << "\nCongratulations! " << petName << " has a new home with " << name << "!\n";

    ofstream file("/Users/MartinaMacoch/Desktop/adopted_pets.txt", ios::app);

    if (file.is_open()) {
        file << "Pet name: " << petName << endl;
        file << "Owner name: " << name << endl;
        file << "PESEL: " << pesel << endl;
        file << "Card: " << card << endl;
        file << "--------------------------" << endl;
        file.close();
    }
    else {
        cout << "could not open file\n";
    }
    return true;
}

int main() {
    AdoptionCenter center;

    center.addPet(new Dog("Golden Retriever", "Roth", 8000));
    center.addPet(new Dog("Border Collie", "Lucky", 4000));
    center.addPet(new Cat("Persian", "Bandyta",5000));
    center.addPet(new Cat("Sphinx", "Pharaon",7000));
    center.addPet(new Reptile("Leopard Gecko", "Star", 3000));
    center.addPet(new Reptile("Bearded Dragon Gecko", "Smoke", 4500));

    int choice;

    do {
        cout << "\n1. View Pets\n";
        cout << "2. View Accessories\n";
        cout << "3. Adopt Pet\n";
        cout << "4. Buy Accessory\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                center.showInventory();
                break;

            case 2:
                center.showAccessories();
                break;

            case 3: {
                center.showInventory();

                int idx;
                cout << "Select index: ";
                cin >> idx;

                Pet* p = center.getPet(idx - 1);

                if (p) {
                    bool adopted = processPayment(p->getName());

                    if (adopted) {
                        center.adoptPet(idx - 1);
                    } else {
                        cout << "Adoption cancelled. Pet is still available.\n";
                    }
                } else {
                    cout << "Invalid pet index!\n";
                }

                break;
            }

            case 4:
                center.buyAccessories();
                break;

            case 0:
                cout << "Exiting adoption centre...\n";
                break;

            default:
                cout << "Invalid choice!\n";
                break;
        }

    } while (choice != 0);
    return 0;
}