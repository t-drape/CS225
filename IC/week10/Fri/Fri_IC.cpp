#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>
using namespace std;

class Candy {
private:
       string name;
public:
       Candy() {
              name = Candy::randCandyName();
              cout << "Constructing... " <<name<< endl;
       }
      static string randCandyName() {
              string names[10] = { "Candy Corn", "Twix", "Hershey Bar",
                     "Junior Mints", "Snickers", "Smarties", "Nerds", "Kit Kat",
                     "Sour Patch Kids", "Skittles" };
              return names[rand() % 10];
       }
    //    Candy(const Candy& original) : name(original.name) {
    //         cout << "In candy copy" << endl;
    //    }
       friend ostream& operator<<(ostream&, const Candy&);      
};

ostream& operator<<(ostream& os, const Candy& c) {
       os << c.name ;
       return os;
}

Candy makeCandy(){
    Candy mine;
    return mine;
}
void shareCandy(Candy c){
    cout<<"Thanks for sharing your candy.";
}

int main(){
    // It will call the copy candy function 3 times
    srand(time(NULL));
    vector<Candy> storage;
    int number;
    cout << "How many candy bars?: ";
    cin >> number;
    for(int i = 0; i < number; i++) {
        storage.push_back(makeCandy());
    }

    // Candy c1;
    // cout<<endl<<"Create a Candy object based on another Candy object"<<endl;
    // cout<<"****************************************************"<<endl;
    // cout<<"candy1="<<c1<<endl;
    // Candy c2(c1);
    // cout<<"candy2="<<c2<<endl;
    // cout<<endl<<"Call a function that returns a Candy object."<<endl;
    // cout<<"****************************************************"<<endl;
    // Candy c3 = makeCandy();
    // cout<<"candy3="<<c3<<endl;
    // cout<<endl<<"Pass a Candy object to a function."<<endl;
    // cout<<"****************************************************"<<endl;
    // shareCandy(c3);
    // cout<<endl<<"Create a Candy object based on another Candy object ="<<endl;
    // cout<<"****************************************************"<<endl;
    // Candy c4 = c1;
    // cout<<"candy4="<<c4<<endl;
    return 0;
}