#include <iostream>
using namespace std;

void printNumbers(int n) {
    if (n == 0) return;      // Base case
    printNumbers(n - 1);     // Recursive call first
    cout << n << " ";        // Print during unwinding
}

int main() {
    int n;
    cin >> n;
    printNumbers(n);
}
