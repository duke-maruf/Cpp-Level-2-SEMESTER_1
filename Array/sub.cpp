#include <iostream>
#include <cstring>
#include <cctype>
#include <algorithm>

using namespace std;

int main() {
    char str[100];
    char substring[100];

    cout << "Enter the string: ";
    cin.getline(str, 100);

    cout << "Enter the substring to search for: ";
    cin >> substring;

   transform(str, str + strlen(str), str, ::tolower);
    transform(substring, substring + strlen(substring), substring, ::tolower);


    int count = 0;
    int strLength = strlen(str);
    int subLength = strlen(substring);


    for (int i = 0; i <= strLength - subLength; ++i) {
        bool match = true;

        for (int j = 0; j < subLength; ++j) {
            if (str[i + j] != substring[j]) {
                match = false;
                break;
            }
        }

        if (match) {
            count++;
        }
    }

    cout << "The substring '" << substring << "' appears " << count << " times in the string." << endl;

    return 0;
}
