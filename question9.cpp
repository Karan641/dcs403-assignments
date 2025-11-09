#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cin >> str;
    string rev = str;
    reverse(rev.begin(), rev.end());
    if (rev == str)
        cout << "The string is a palindrome.";
    else
        cout << "The string is not a palindrome.";
    return 0;
}
