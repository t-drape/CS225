/*
Author: TJ Drape
Purpose: Complete HW 6 for CS225, Spring 2026
Date: February 13, 2026
Sources of Help: N/A
*/

#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

class Monster {
    protected:
        int strength;
        
    public:
        int getStrength() {return strength;}
        virtual void speak() {cout << "BOO" << endl;}
        Monster();
};

Monster::Monster() {
    strength = (rand() * time(NULL)) % 30 + 1;
    cout << strength << endl;
}

class Zombie : public Monster {
    public:
        Zombie();
        void speak() {cout << "Dead and Undead..." << endl;}
};

Zombie::Zombie() {
    cout << "It's a zombie." << endl;
}

class Vampire : public Monster {
    public:
        Vampire();
        void speak() {cout << "Dracula..." << endl;}
};

Vampire::Vampire() {
    cout << "It's a vampire." << endl;
}

class Werewolf : public Monster {
    public:
        Werewolf();
        void speak() {cout << "Man by day, wolf by night..." << endl;}
};

Werewolf::Werewolf() {
    cout << "It's a werewolf." << endl;
}


int main() {
    Monster* Monsters[5];
    string choice;
    int strength = 0;
    for(int i = 0; i < 5; i++) {
        cout << "Pick monster: Zombie, Vampire, Werewolf: ";
        cin >> choice;
        while(choice != "Zombie" && choice != "Vampire" && choice != "Werewolf") {
            cout << "Error. Pick again: ";
            cin >> choice;
        }
        
        cout << "Monster #" << i+1 << " appears with strength ";
        if (choice == "Zombie") {
            Monsters[i] = new Zombie;
        } else if (choice == "Vampire") {
            Monsters[i] = new Vampire;
        } else if (choice == "Werewolf") {
            Monsters[i] = new Werewolf;
        }
        strength += Monsters[i]->getStrength();
    }
    cout << "\nMonsters say:\n" << endl;
    for(int i = 0; i < 5; i++) {
        Monsters[i]->speak();
        free(Monsters[i]);
    }
    
    cout << "\n\nMonsters Total Strength: " << strength;
    
}