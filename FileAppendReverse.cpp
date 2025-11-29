#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string userInput;
    cout << "Enter text to append to the file: ";
    getline(cin, userInput);

    // Step 1: Append user input to the provided file
    ofstream outFile("CSC450_CT5_mod5.txt", ios::app); // append mode
    if (!outFile) {
        cerr << "Error opening file for appending!" << endl;
        return 1;
    }
    outFile << userInput << endl; // append input
    outFile.close();

    // Step 2: Read the original file
    ifstream inFile("CSC450_CT5_mod5.txt");
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    string content;
    string line;
    while (getline(inFile, line)) {
        content += line + "\n";
    }
    inFile.close();

    // Step 3: Reverse the content
    reverse(content.begin(), content.end());

    // Step 4: Write reversed content to a new file
    ofstream revFile("CSC450_mod5_reverse.txt");
    if (!revFile) {
        cerr << "Error opening reverse file for writing!" << endl;
        return 1;
    }
    revFile << content;
    revFile.close();

    cout << "Text appended and reversed file created successfully!" << endl;
    return 0;
}

