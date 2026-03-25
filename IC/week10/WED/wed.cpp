#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void copyFile(string file1, string file2){
    ifstream inFile(file1);
    if (!inFile) {
        throw(string("No such file."));
    }
    ofstream outFile(file2);
    char ch;

    while ((ch =inFile.get()) != EOF){ //read 1 character from a file                 
        outFile.put(ch); //write 1 character to a file                                  
    }

    outFile.close();
    inFile.close();
}

int main() {
    string inputFile, outputFile;
    bool flag = false;

    do {
        try {
            cout<<"Enter the name of the input file: ";
            cin>>inputFile;
            cout<<"Enter the name of the output file: ";
            cin>>outputFile;
            if (inputFile == outputFile) {
                throw(string("Can't use same file."));
            }
            copyFile(inputFile, outputFile);
            // throw(5); // Test for default catch block
            flag = false;
        }

        catch(string msg) {
            cout << "Error: " << msg << endl;
            flag = true;
        }

        catch(...) {
            cout << "Exception caught." << endl;
            flag = true;
        }
    } while (flag == true);

    return 0;
}