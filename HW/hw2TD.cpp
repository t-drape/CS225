/*
File: hw2TD.cpp
Author: TJ Drape
Purpose: Copmlete HW2 for CS225, Spring 2026.
Date: January 16, 2026
Version: 1.1
Sources of Help: N/A
*/

#include <iostream>
#include <climits>

using namespace std;

struct Money {
    int dollars;
    float cents;
};

void clearDollars(Money* badMoney) {
    while (!cin || badMoney->dollars < 0) {
        cin.clear();
        cin.ignore(INT_MAX, '\n');
        cout << "Error: Dollars in account: ";
        cin >> badMoney->dollars;
    }
};

void clearCents(Money* badMoney) {
    while (!cin || badMoney->cents < 0) {
        cin.clear();
        cin.ignore(INT_MAX, '\n');
        cout << "Error: Cents in account: ";
        cin >> badMoney->cents;
    }
};

void setValues(Money* setMoney) {
    cout << "Dollars in account: ";
    cin >> setMoney->dollars;
    clearDollars(setMoney);
    
    cout << "Cents in account: ";
    cin >> setMoney->cents;
    clearCents(setMoney);
};

void conversion(Money* wrongMoney) {
    while(wrongMoney->cents > 99) {
        wrongMoney->dollars++;
        wrongMoney->cents -= 100;
    }
};

int main()
{
    Money m_one;
    Money m_two;
    
    setValues(&m_one);
    setValues(&m_two);
    
    conversion(&m_one);
    conversion(&m_two);
    
    cout << "\n(Operations performed on Accounts #1 and #2. Their values are not affected by this transaction.)\n[0: ADD, 1: SUBTRACT]: ";
    int answer;
    cin >> answer;
    while (!cin || (answer != 0 && answer != 1)) {
        cin.clear();
        cin.ignore(INT_MAX, '\n');
        cout << "Error. Invalid Operation. [0: ADD, 1: SUBTRACT]: ";
        cin >> answer;
    }
    
    Money sumMoney;
    
    
    // Format print statements in correct way
    cout << "Account #1: ";
    cout << m_one.dollars << ".";
    if (m_one.cents < 10) {
        cout << "0";
    } 
    cout << m_one.cents << endl;
    
    cout << "Account #2: ";
    cout << m_two.dollars << ".";
    if (m_two.cents < 10) {
        cout << "0";
    } 
    cout << m_two.cents << endl;
    
    if (answer == 0) {
        cout << "$" << m_one.dollars << ".";
        if (m_one.cents < 10) {
            cout << "0";
        } 
        cout << m_one.cents << " + ";
        cout << "$" << m_two.dollars << ".";
        if (m_two.cents < 10) {
            cout << "0";
        } 
        cout << m_two.cents;
        
        sumMoney.dollars = m_one.dollars + m_two.dollars;
        sumMoney.cents = m_one.cents + m_two.cents;
        while(sumMoney.cents > 99) {
            sumMoney.dollars++;
            sumMoney.cents -= 100;
        }
        
    // Assume first account has more money than the second
    } else if (answer == 1) {
        cout << "$" << m_one.dollars << ".";
        if (m_one.cents < 10) {
            cout << "0";
        } 
        cout << m_one.cents << " - ";
        cout << "$" << m_two.dollars << ".";
        if (m_two.cents < 10) {
            cout << "0";
        } 
        cout << m_two.cents;
        
        sumMoney.dollars = m_one.dollars;
        sumMoney.cents = m_one.cents;
        while (sumMoney.cents < m_two.cents) {
            sumMoney.cents += 100;
            sumMoney.dollars--;
        }
        sumMoney.dollars -= m_two.dollars;
        sumMoney.cents -= m_two.cents;
    }
    
    cout << " = $";
    cout << sumMoney.dollars << ".";
    if (sumMoney.cents < 10) {
        cout << "0";
    } 
    cout << sumMoney.cents;

    return 0;
}