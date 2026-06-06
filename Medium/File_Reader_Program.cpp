#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("sample.txt");

    if (!file) {
        cout << "Error: Could not open file!" << endl;
        return 1;
    }

    string line;

    cout << "File Contents:\n" << endl;

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();

    return 0;
}