
#include <iostream>
#include <string>
#include <fstream>
#include <cctype>
using namespace std;

//prototypes
void pressEnterToContinue();
bool readFromFile(string filename);

int main() {
    string datafile;

    cout << "Lab 13 Intro to Text Files!\n";
    cout << "input file: "; 
    getline(cin, datafile);

    bool status = readFromFile(datafile);

 

    pressEnterToContinue();

    return 0;
}

//press enter to continue
void pressEnterToContinue() {
    cout << "\nPress enter to continue...\n";
    cin.clear();
    while (cin.get() != '\n') {
    }
}

//reads the file and counts words and characters
bool readFromFile(string filename) {
    ifstream inFile;
    char ch;
    int totalwords = 0;
    int characters = 0;
    bool inWord = false;

    inFile.open(filename);

    if (inFile.fail()) {
        cout << "read error - sorry\n";
        return false;
    }

    //read each character in the file
    while (inFile.get(ch)) {

        //check for whitespace
        if (isspace(static_cast<unsigned char>(ch))) {
            inWord = false;
        }
        else {
            characters++;

            //count a new word
            if (inWord == false) {
                totalwords++;
                inWord = true;
            }
        }
    }

    //display results
    cout << "Words: " << totalwords << endl;
    cout << "Characters: " << characters << endl;

    inFile.close();

    return true;
}
