/*
File: hw3TD.cpp
Author: TJ Drape
Purpose: Complete HW3 for CS225, Spring 2026 Semester.
Date: January 23, 2026
Sources of Help: 
C++ docs on string.find() method:
    https://cplusplus.com/reference/string/String/Find/
C++ docs on sets:
    https://cplusplus.com/reference/set/set/find/
*/

#include <iostream>
#include <string>
#include <set>

using std::cout;
using std::cin;
using std::endl;
using std::string;



int main() {
    cout << "Welcome.\nTry to guess the hidden word in as few guesses as possible.\nWord: ";
    // Create the wordbank
    string wordbank[6] = {"hello", "goodbye", "sherlock", "holmes", "hadrian", "caesar"};
    // Select a random word
    int word_index = rand() * time(NULL) % 6;
    string random_word = wordbank[word_index];
    
    // Initialize guess count
    int total_guesses = 0;
    int correct_guesses = 0;
    std::set<int> guessed_indexes;
    std::set<char> guessed_letters;
    
    while(correct_guesses != random_word.length()) {
        
        // Print starting word and guessed letters
        for(int i = 0; i < random_word.length(); i++) {
            if (guessed_indexes.find(i) != guessed_indexes.end()) {
                cout << random_word[i];
            } else {
                cout << "*";
            }
        }
        cout << endl;
        
        // Get input from user
        char letter;
        cout << "Guess a letter: ";
        cin >> letter;
        
        // Increment total guess count
        total_guesses++;
        
        // Find the index of the letter in the hidden word
        int letter_pos = random_word.find(letter);
        
        // Do not count re-guesses against the user
        if (guessed_letters.find(letter) != guessed_letters.end()) {
            cout << "You already tried '" << letter << "'." << endl;
            total_guesses--;
        // Case where letter not in word
        } else if (letter_pos == std::string::npos) {
            cout << "The letter '" << letter << "' isn't in the word." << endl;
        } else {
        // Singular case. Also finds multiple entries of the same letter
            while(letter_pos != std::string::npos) {
                correct_guesses++;
                guessed_indexes.insert(letter_pos);
                letter_pos = random_word.find(letter, letter_pos+1);
            }
        }
        guessed_letters.insert(letter);
    }
    cout << endl;
    
    cout << "You guessed " << random_word << " in " << total_guesses << " tries";
    return 0;
     
    // Some psuedocode
    
    // While correct_guess != strlen()
    // total_guesses++;
    // If correct guess,
    // Correct guess++;

};