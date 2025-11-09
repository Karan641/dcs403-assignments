#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string str, result = "";
    getline(cin, str);

    for (char c : str)
        if (isalpha(c))
            result += c;

    cout << result;
    return 0;
}
