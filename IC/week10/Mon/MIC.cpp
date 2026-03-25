#include <iostream>
#include <fstream>

using namespace std;

const string ERROR_MSG_1 = "Too short";
const string ERROR_MSG_2 = "Can't be a dictionary word";

string enterPassword() {
    cout << "Enter Password: ";
    string password;
    cin >> password;
    if (password.size() < 8) {
        throw(ERROR_MSG_1);
    }

    ifstream f("/usr/share/dict/words");
    string word;
    f >> word;
    while (!f.eof()) {
        if (password == word) {
            throw(ERROR_MSG_2);
        }
        f >> word;
    }


    return password;
}

int main() {
    try {
        string password = enterPassword();
        cout << "Password: " << password << endl;
    }
    catch (string msg) {
        cout << "Password Invalid: " << msg << endl;
    }

    return 0;
}