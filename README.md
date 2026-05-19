# PET ADOPTION CENTER SYSTEM
## README.txt

------------------------------------------------------------
PROJECT OVERVIEW
------------------------------------------------------------

The Pet Adoption Center System is a console-based C++ application created as an Object-Oriented Programming mini-project.

The main purpose of the application is to simulate a small adoption center where  can:
- browse available pets
- adopt pets
- browse and buy pet accessories
- store transaction history in text files

The project was designed to demonstrate practical usage of Object-Oriented Programming concepts together with STL containers, dynamic memory management, file handling, and user interaction.
The application is fully menu-driven and works directly in the terminal/console.

------------------------------------------------------------
MAIN FUNCTIONALITIES
------------------------------------------------------------

1. VIEW AVAILABLE PETS
Users can display all pets currently available for adoption.

Each pet contains:
- category
- breed/species
- individual pet name
- adoption price

Example:
[DOG] Name: Roth | Breed: Golden Retriever | Cost: 8000 PLN

Pets that are adopted are automatically removed from the inventory and no longer displayed.

------------------------------------------------------------

2. PET ADOPTION SYSTEM
Users can adopt pets by selecting the corresponding pet index.

During adoption, the user must provide:
- full name
- PESEL number
- card number

The program validates the PESEL number.

Validation rule:
- PESEL must contain exactly 11 digits
- Card number must contain exactly 16 digits

If validation fails:
- adoption is cancelled
- pet remains in the system
- no data is saved

If validation succeeds:
- adoption is completed
- pet is removed from inventory
- adoption information is saved to a text file

------------------------------------------------------------

3. ACCESSORIES SHOP
The system also includes a simple accessories store.

Available accessories:
- Luxury Cage
- Premium Food
- Squeaky Toy

Users can:
- display accessories
- select accessories to purchase

Purchased accessories are saved into a separate text file.

------------------------------------------------------------

4. FILE HANDLING
The program uses text files to store transaction history.

Files generated:
1. adopted_pets.txt
   Stores:
   - adopted pet name
   - owner name
   - PESEL number

2. sold_accessories.txt
   Stores:
   - accessory name
   - accessory price

Example content:

Accessory: Premium Food
Price: 80 PLN
------------------------

------------------------------------------------------------
OBJECT-ORIENTED PROGRAMMING CONCEPTS USED
------------------------------------------------------------

1. CLASSES AND OBJECTS
The project uses multiple classes:
- Pet
- Dog
- Cat
- Reptile
- AdoptionCenter

Each class is responsible for different system functionalities.

------------------------------------------------------------

2. ENCAPSULATION
Class attributes are protected/private and accessed through public methods.

Example:
- getBreed()
- getName()
- getPrice()

------------------------------------------------------------

3. INHERITANCE
The project contains a base class:
- Pet

Derived classes:
- Dog
- Cat
- Reptile

Each derived class inherits common attributes and methods from Pet.

------------------------------------------------------------

4. POLYMORPHISM
The program uses virtual functions.

Example:
virtual void displayInfo() const = 0;

Each derived class implements its own version of displayInfo().

------------------------------------------------------------

5. DYNAMIC MEMORY MANAGEMENT
Pets are created dynamically using:
new

Memory is released using:
delete

The AdoptionCenter destructor cleans all allocated memory.

------------------------------------------------------------

6. STL CONTAINERS
The project uses Standard Template Library containers:

vector<Pet*>
- stores pet inventory

map<string, double>
- stores accessories and prices

------------------------------------------------------------

7. ITERATORS
Explicit iterators are used for displaying pet inventory.

Example:
vector<Pet*>::iterator

------------------------------------------------------------

8. FILE HANDLING
The project uses:
- ofstream
- text files (.txt)

to permanently store adoption and purchase information.

------------------------------------------------------------

9. ERROR HANDLING / VALIDATION
The program handles:
- invalid PESEL numbers
- invalid menu choices
- invalid pet indexes
- invalid accessory selections

------------------------------------------------------------
PROGRAM STRUCTURE
------------------------------------------------------------

main.cpp
- menu system
- user interaction
- adoption logic

Pet.h
- base and derived class declarations

Pet.cpp
- implementations of Pet, Dog, Cat, Reptile

AdoptionCenter.h
- AdoptionCenter class declaration

AdoptionCenter.cpp
- inventory management
- accessories management
- file saving

------------------------------------------------------------
MENU OPTIONS
------------------------------------------------------------

1. View Pets
Displays all available pets.

2. View Accessories
Displays all accessories and prices.

3. Adopt Pet
Starts adoption process.

4. Buy Accessories
Allows user to purchase accessories.

0. Exit
Closes the application.

------------------------------------------------------------
EXAMPLE PROGRAM FLOW
------------------------------------------------------------

1. User opens application
2. User views available pets
3. User selects a pet
4. User enters personal data
5. Program validates PESEL
6. Pet is adopted and removed from inventory
7. Adoption saved into text file

------------------------------------------------------------
TECHNOLOGIES USED
------------------------------------------------------------

Programming Language:
- C++

Libraries:
- iostream
- vector
- map
- string
- fstream
- iomanip

------------------------------------------------------------
AUTHORS
------------------------------------------------------------

Muhammad Salman Nisar
Martyna Macoch

------------------------------------------------------------
PROJECT PURPOSE
------------------------------------------------------------

The project was created for educational purposes as part of an Object-Oriented Programming course.

Its goal is to demonstrate understanding of:
- OOP principles
- inheritance
- polymorphism
- STL containers
- dynamic memory
- file handling
- modular program design

------------------------------------------------------------
END OF FILE
------------------------------------------------------------
