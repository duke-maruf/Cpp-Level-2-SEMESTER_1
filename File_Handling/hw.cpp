#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    fstream myFile;
    int n, k;

    cout << "Enter size of array (n) and upper limit (k): ";
    cin >> n >> k;

    srand(time(0));

    // Write random numbers to file
    myFile.open("numbers.txt", ios::out); // Open in write mode
    if (myFile.is_open()) {
        for (int i = 0; i < n; i++) {
            myFile << (rand() % k + 1) << " "; // Random number between 1 and k
        }
        myFile.close();
    } else {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    // Read from file and print the numbers correctly
    myFile.open("numbers.txt", ios::in); // Open in read mode
    if (myFile.is_open()) {
        int num;
        cout << "Array read from file: ";
        while (myFile >> num) { // Read numbers one by one
            cout << num << " ";
        }
        cout << endl;
        myFile.close();
    } else {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    return 0;
}
