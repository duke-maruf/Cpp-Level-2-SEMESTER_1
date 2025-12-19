#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string input;
    cout << "Enter a sentence: ";
    getline(cin, input);


    transform(input.begin(), input.end(), input.begin(), ::toupper);


    int mPos = input.find('M');
    if (mPos != string::npos) {

        int aPos = input.find('A', mPos + 1);
        if (aPos != string::npos) {
            int rPos = input.find('R', mPos + 1);
            if (rPos != string::npos) {
                int uPos = input.find('U', rPos + 1);
                if (uPos != string::npos) {
                    int fPos = input.find('F', uPos + 1);

                if (fPos != string::npos) {
                    cout << "Found: MARUF sequence\n";
                    return 0;
                }
            }
        }
    }}

    cout << "Not Found\n";
    return 0;
}
