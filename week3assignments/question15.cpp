#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // Upper Half
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)
            cout << " ";
        for (int star = 1; star <= 2*i - 1; star++)
            cout << "*";
        cout << endl;
    }

    // Lower Half
    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++)
            cout << " ";
        for (int star = 1; star <= 2*i - 1; star++)
            cout << "*";
        cout << endl;
    }
}
