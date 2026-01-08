/*
Author: TJ Drape
File: HW1TD.cpp
Purpose: Complete HW1 for CS225, Spring, 2026
Date: January 8, 2026
Sources of Help: 
I used the C++ documentation for the final question, files.
https://cplusplus.com/reference/fstream/fstream/open/
*/

#include <iostream>
#include <fstream>

int main()
{
    // Print name and major to the screen
    std::cout << "My name is TJ." << std::endl;
    std::cout << "I am an SE (Software Engineering) Major." << std::endl;
    
    // Ask user their age
    std::cout << "What's your age? (Type it Here please!) ";
    
    // Read age from user
    int age = -1;
    std::cin >> age;
    
    while ((age < 0) || (age > 120)) {
        std::cout << "I don't believe you. Please enter your REAL age: ";
        std::cin >> age;
    }
    
    // Print all even numbers between 2 and 40 inclusive
    for(int num = 2; num <= 40; num+=2) {
        std::cout << num;
        if (num != 40) {
            std::cout << ",";
        }
    }
    
    // Add newline for next question
    std::cout << "\n";
    
    // Read user calories
    int calorieSum = 0;
    int temp = 0;
    while (calorieSum < 2000) {
        std::cout << "How many calories did you eat?: ";
        std::cin >> temp;
        calorieSum += temp;
    }
    
    // Write random number to file
    std::fstream fs;
    /* This is in append mode.
    For writing, use std::fstream::out
    */
    fs.open("randomNumber.txt", std::fstream::app);
    int random = 0;
    random = rand() * time(NULL) % 10 + 1;
    fs << random << "\n";
    fs.close();
    
    return 0;
}