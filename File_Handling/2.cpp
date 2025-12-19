#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <vector>

using namespace std;

int main() {
    int n, k;
    cout << "Enter size of array (n) and upper limit (k): ";
    cin >> n >> k;

    int arr[n];
    srand(time(0));

    // Generate random numbers and write them to the file
    ofstream outFile("array.txt");
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % k + 1;
        outFile << arr[i] << " ";
    }
    outFile.close();

    // Read numbers back from the file and find all indices of 5
    ifstream inFile("array.txt");
    int num, index = 0;
    vector<int> indicesOfFive;

    cout << "Array read from file: ";
    while (inFile >> num) {
        cout << num << " ";
        if (num == 5) {
            indicesOfFive.push_back(index); // Store index of 5
        }
        index++;
    }
    inFile.close();
    cout << endl;

    // Calculate and print the difference between the first two indices of 5
    if (indicesOfFive.size() >= 2) {
        int diff = indicesOfFive[1] - indicesOfFive[0];
        cout << "Difference between the first two occurrences of 5: " << diff << endl;
    } else {
        cout << "There are less than two occurrences of 5 in the array." << endl;
    }

    return 0;
}
