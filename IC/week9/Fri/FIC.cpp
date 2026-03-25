/*
Author: TJ Drape
Purpose: Complete In Class Exercise for Lecture 24
Date: March 10, 2026
Sources of Help:
C++ documentation for showbase
Google AI overview of decimal precision in C++
*/
#include <ios>
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    for(int i = 0; i < 5; i++) {
        double number = 0;
        cout << "Enter a number: ";
        cin >> number;

        char choice;
        cout << "Enter h (for hex), d (for decimal), o (for octal), m (for money): ";
        cin >> choice;

        switch (choice) {
            case 'h': {
                cout << hex << showbase << int(number);
                break;
            }
            case 'd': {
                cout << dec << int(number);
                break;
            }
            case 'o': {
                cout << oct << showbase << int(number);
                break;
            }
            case 'm': {
                cout << "$";
                cout << fixed << setprecision(2) << number;
                break;
            }
        }
        cout << endl;
    }
}