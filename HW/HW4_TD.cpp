/*
Author: TJ Drape
Purpose: Complete HW 4 for CS225, Spring 2026
Date: January 30, 2026
Sources of Help: W3Schools overview of class inheritance in C++
*/
#include <iostream>
#include <climits>

using std::string;
using std::cout;
using std::cin;
using std::endl;


class Hero {
private:
	int health = 100;
	string name;
public:
	string getName();
	void setName(string);
	int getHealth();
	void setHealth(int);
	bool isAlive();
	void negateHealth(int);
};

inline void Hero::setName(string n) {
	name = n;
}

inline int Hero::getHealth() {
	return health;
};

inline void Hero::setHealth(int h) {
	health = h;
}

inline bool Hero::isAlive() {
	return health > 0;
};

inline void Hero::negateHealth(int negative) {
	health -= negative;
	if (health < 0) {
	    health = 0;
	}
};

inline string Hero::getName() {
	return name;
}


class Monster {
private:
	int health;
	string name;
public:
	string getName();
	void setName(string n);
	void setHealth();
	int getHealth();
};

inline string Monster::getName() {
	return name;
}

inline void Monster::setName(string n) {
	name = n;
}

inline int Monster::getHealth() {
	return health;
};

inline void Monster::setHealth() {
	health = rand() * time(NULL) % 20 + 1;
};

inline int takeChance() {
	int chance = rand() * time(NULL) % 100 + 1;
	return chance;
};

inline int coinToss(int chance, int rate) {
	if (chance <= rate) {
		return true;
	}
	return false;
};

int ChooseFightOrFlight() {
	int choice;
	cout << "Fight or Fly: [0 for Fly, 1 for Fight] ";
	cin>>choice;
	while(!cin || (choice != 1 && choice != 0)) {
		cin.clear();
		cin.ignore(INT_MAX, '\n');
		cout << "Unacceptable Choice. Try again: ";
		cin>>choice;
	}
	return choice;
};

int main() {
	Hero Me;
	string name;
	cout << "What's your name? ";
	cin >> name;
	Me.setName(name);

	Monster Monsters[20];
	Monsters[0].setName("P");
	Monsters[1].setName("R");
	Monsters[2].setName("O");
	Monsters[3].setName("C");
	Monsters[4].setName("R");
	Monsters[5].setName("A");
	Monsters[6].setName("S");
	Monsters[7].setName("T");
	Monsters[8].setName("I");
	Monsters[9].setName("N");
	Monsters[10].setName("A");
	Monsters[11].setName("T");
	Monsters[12].setName("I");
	Monsters[13].setName("O");
	Monsters[14].setName("N");
	Monsters[15].setName("S");
	Monsters[16].setName("T");
	Monsters[17].setName("O");
	Monsters[18].setName("P");
	Monsters[19].setName("!");
	
	int rounds = 0;
	cout << "Rounds to Play [MAX=20]: ";
	cin >> rounds;
	while(!cin || rounds > 20) {
	    cin.clear();
	    cin.ignore(INT_MAX, '\n');
	    cout << "Error. Try again: ";
	    cin >> rounds;
	}

	for(int i = 0; i < rounds; i++) {
		if (Me.isAlive()) {
			Monsters[i].setHealth();
			cout << "Round " << i + 1 << " of " << rounds << "." << endl;
			cout << "Current Monster: " << Monsters[i].getName() << ", Heath: " << Monsters[i].getHealth() << endl;
			cout << Me.getName() << ", your health: " << Me.getHealth() << endl;
			cout << endl;
			if (ChooseFightOrFlight()) {
				cout << endl;
				if (coinToss(takeChance(), 50)) {
					cout << "You sustained great injury." << endl;
					Me.negateHealth(Monsters[i].getHealth());
				} else {
					cout << "Well, that was easy! No injury." << endl;
				}
			} else if (coinToss(takeChance(), 5)) {
				cout << "You died, as cowards always do." << endl;
				Me.setHealth(0);
			} else {
				cout << "You ran away. You survived, but your honor did not." << endl;
			}
		}
		cout << endl;
	}
	cout << endl;
	cout << Me.getName() << ", your final health: " << Me.getHealth() << endl;
	return 0;
}