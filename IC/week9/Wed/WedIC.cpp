#include <iostream>
#include <fstream>

using namespace std;

class Candy {
    public:
        virtual void TrickOrTreat() = 0;
};

class HallCandy : public Candy  {
    public:
        string name;
        int numCalories;
        void TrickOrTreat() {};
        HallCandy(string n, int cals) : name(n), numCalories(cals) {};
        friend ostream& operator<<(ostream& os, HallCandy& c);


};

ostream& operator<<(ostream& os, HallCandy& c) {
    os << "Name: " << c.name;
    os << " Calories: " << c.numCalories << endl;
    return os;
}

int main() {
    ofstream fout("./candy.txt");
    HallCandy c1("Snickers", 100);
    HallCandy c2("Hershey's", 200);
    HallCandy c3("Goldie's", 300);
    fout << c1;
    fout << c2;
    fout << c3;

    fout.close();


    // ofstream fout("./numbers.txt");
    // srand(time(NULL));

    // int random_number = 0;

    // for(int i = 0; i < 50; i++) {
    //     random_number = rand() % 100 + 1;
    //     fout << random_number << endl;
    // }

    // ifstream fin;
    // fin.open("./numbers.txt");
    // int max = 1;
    // int min = 100;
    // int current = 0;
    // int sum = 0;

    // while(fin.good()) {
    //     fin >> current;
    //     if (current > max) {
    //         max = current;
    //     } else if (current < min) {
    //         min = current;
    //     }
    //     sum += current;
    // }

    // cout << "Max: " << max << " Min: " << min << " Avg: " << sum/50 << endl;
}