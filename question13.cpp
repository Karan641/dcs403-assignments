#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string str;
    getline(cin, str);
    int freq[26] = {0};

    for (char c : str) {
        if (isalpha(c))
            freq[tolower(c) - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0)
            cout << char(i + 'a') << ":" << freq[i] << "  ";
    }
    return 0;
}
