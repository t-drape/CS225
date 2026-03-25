#include <iostream>
#include <string>

using namespace std;

class Pokemon{
    private:
        string name;
        int combatPower;
    public:
        Pokemon(string n, int combat=10) { 
            name=n;
            combatPower=combat;
        }

        friend ostream& operator<<(ostream &os, const Pokemon&);

        // Called from 1 Pokemon, so only pass 1
        int operator+(Pokemon p1) {
            return combatPower + p1.combatPower;
        }

        friend bool operator>(Pokemon p1, Pokemon p2);


};

bool operator>(Pokemon p1, Pokemon p2) {
    return p1.combatPower > p2.combatPower;
}

ostream& operator<<(ostream &os, const Pokemon &p){
    os<<"The Pokemon is "<<p.name;
    return os;
}

int main(){
    Pokemon p("Pikachu", 250);
    Pokemon e("Eevee", 50);
    cout<<p<<endl;

    cout << "The combined strength is: "  << p + e << endl;

    if (p > e) {
        cout << p << " is the strongest!!!" << endl;
    }
    else {
        cout << e << " is strongest!!!" << endl;
    }
    return 0;
}