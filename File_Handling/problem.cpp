#include<bits/stdc++.h>

using namespace std;

int main() {
    int n, k;
    cout << "Enter size of array (n) and upper limit (k): ";
    cin >> n >> k;

    vector<int> arr(n);
    srand(time(0));

    // Generate random numbers and store them in the array
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % k + 1; // Random number between 1 and k
    }

    // Write to file
    ofstream outFile("array.txt");
    if (outFile.is_open()) {
        for (int num : arr) {
            outFile << num << " ";
        }
        outFile.close();
    } else {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    // Read from file
    ifstream inFile("array.txt");
    if (inFile.is_open()) {
        int num;
        vector<int> readArr;
        while (inFile >> num) {
            readArr.push_back(num);
        }
        inFile.close();

        // Print the array
        cout << "Array read from file: ";
        for (int val : readArr) {
            cout << val << " ";
        }
        cout << endl;
    } else {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    return 0;
}
