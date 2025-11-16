#include <iostream>
using namespace std;

int main() {
    int num, count = 0;
    cout << "Enter a number: ";
    cin >> num;

    do {
        num = num / 10;   // remove last digit
        count++;
    } while (num != 0);

    cout << "Total digits = " << count;
    return 0;
}
