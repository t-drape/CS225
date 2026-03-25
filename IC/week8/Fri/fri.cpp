#include <iostream>
#include <string>


using namespace std;

class Pizza {
    private:
    string topping;
        int diameter;
        double price;
        const static string STDTOP;
        const static int STDSIZE;
        const static double STDPRICE;
    public:
        Pizza(const string=STDTOP, const int = STDSIZE, const double = STDPRICE);
        void setValues();
        void displayValues();
        friend ostream& operator<<(ostream& os, Pizza&);
        Pizza operator++(int);
};

const string Pizza::STDTOP="cheese";
const int Pizza::STDSIZE=12;
const double Pizza::STDPRICE=8.99;

Pizza Pizza::operator++(int) {
    Pizza temp = (*this);
    this->price++;
    return temp;
}

ostream& operator<<(ostream& os, Pizza& p) {
    os << "A " << p.diameter << " inch " << p.topping << " pizza. Price: $" << p.price << endl;
    return os;
}

Pizza::Pizza(const string top, const int size, const double price){
    topping=top;
    diameter=size;
    this->price=price;
}


void Pizza::setValues(){
    const double TOPPINGPREMIUM=1.00;
    const double SIZEPREMIUM=1.50;
    cout<<"Enter topping ";
    cin>>topping;
    if(topping != STDTOP)
    price=STDPRICE+ TOPPINGPREMIUM;
    cout<<"Enter size ";
    cin>>diameter;
    if(diameter > STDSIZE)
    price+=SIZEPREMIUM;
}

int main(){
    Pizza aPizza;
    char standard;
    aPizza++;
    aPizza++;
    cout << aPizza;
    cout<<"Let me take your order"<<endl;
    cout<<"Do you want the standard pizza - y or n? ";
    cin>>standard;
    if(standard != 'y') {
        aPizza.setValues();
    }
    cout<<"Your order is ";
    cout << aPizza;
    return 0;
}
