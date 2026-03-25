#include <iostream>
#include <climits>

using std::cout;
using std::cin;
using std::endl;

class Fraction {
private:
	int whole_num;
	int numerator;
	int denominator;
public:
	Fraction();
	void reduce();
	Fraction(int numer, int denomi, int whole=0);
	int get_whole_num() const {
		return whole_num;
	}
	int get_numerator() const {
		return numerator;
	}
	int get_denominator() const {
		return denominator;
	}
};

Fraction::Fraction() {
	int number;
	cout << "Whole Number: ";
	cin >> number;
	while(!cin) {
		cin.clear();
		cin.ignore(INT_MAX, '\n');
		cout << "\nInvalid Data. Try again: ";
		cin >> number;
	}
	whole_num = number;
	cout << "Numerator: ";
	cin >> number;
	while(!cin) {
		cin.clear();
		cin.ignore(INT_MAX, '\n');
		cout << "\nInvalid Data. Try again: ";
		cin >> number;
	}
	numerator = number;

	cout << "Denominator: ";
	cin >> number;
	while(!cin || number == 0) {
		cin.clear();
		cin.ignore(INT_MAX, '\n');
		cout << "\nInvalid Data. Try again: ";
		cin >> number;
	}
	denominator = number;
	reduce();
}

Fraction::Fraction(int numer, int denomi, int whole) {
	whole_num = whole;
	numerator = numer;
	if (denomi == 0) {
		cout << "Zero Denominator, Default to 1." << endl;
		denominator = 1;
	} else {
		denominator = denomi;
	}
	reduce();
}

void Fraction::reduce() {
	while (numerator >= denominator) {
		whole_num += 1;
		numerator -= denominator;
	}
	if ((numerator != 0)) {
		for (int i = numerator; i > 1; i--) {
			if ((denominator % i == 0) && (numerator % i == 0)) {
				denominator = denominator / i;
				numerator = numerator / i;
			}
		}
		// Flipping the order will result in a logical error, as numerator will be reduced
	}
}

void display(const Fraction& f) {
	int whole = f.get_whole_num();
	int numer = f.get_numerator();
	int denomi = f.get_denominator();
	if ((whole >= 1) && (numer != 0)) {
		cout << whole << " " << numer << "/" << denomi;
	} else if (numer == 0) {
		cout << whole;
	} else {
		cout << numer << "/" << denomi;
	}
}

Fraction multiply(const Fraction& f1, const Fraction& f2) {
	display(f1);
	cout << " * ";
	display(f2);
	int numerator = (((f1.get_whole_num() * f1.get_denominator()) + f1.get_numerator()) * ((f2.get_whole_num() * f2.get_denominator()) +f2.get_numerator()));
	int denominator = (f1.get_denominator() * f2.get_denominator());

	Fraction new_frac(numerator, denominator);
	new_frac.reduce();
	cout << " = ";
	return new_frac;
}


int main() {
	Fraction frac1;
	Fraction frac2;
	Fraction frac3 = multiply(frac1, frac2);
	display(frac3);
	return 0;
}