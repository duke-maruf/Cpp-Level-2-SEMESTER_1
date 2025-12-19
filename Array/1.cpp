#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    cin >> x;

    int a[100000];
    srand(time(0));


    for (int i = 0; i < 100000; i++) {
        a[i] = (rand() % 100) + 1;
    }

    sort(a, a + 100000);
    for (int i = 0; i < 100000; i++) {
       cout<<a[i]<<" ";
    }

    int l = 0;
    bool lf = false;

    for (int i = 0; i < 100000; i++) {
       l++;
        if (a[i] == x) {
            cout << "Found at index " << i + 1 << " " << l << endl;
            lf = true;
            break;
        }
    }

    if (!lf) {
        cout << "Not found"<<endl;
    }


    int b= 0;
    int f = 0, last = 100000 - 1;
    bool bf = false;

    while (f <= last) {
        b++;
        int mid = f + (last - f) / 2;

        if (a[mid] == x) {
            cout << "Found at index " << mid + 1 << " " << b<< endl;
            bf = true;
            break;
        } else if (a[mid] < x) {
            f = mid + 1;
        } else {
            last = mid - 1;
        }
    }

    if (!bf) {
        cout << "Not found " <<endl;
    }

    int d = l - b;
    cout <<d<<endl;

    return 0;
}
