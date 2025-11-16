#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {           // table number
        for (int j = 1; j <= 10; j++) {       // multiplier
            cout << i << " x " << j << " = " << i * j << endl;
        }
        cout << endl; // gap between tables
    }

    return 0;
}
