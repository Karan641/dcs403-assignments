#include <iostream>
using namespace std;

int main() {
    string str;
    cin >> str;
    string result = "";
    int count = 1;

    for (int i = 1; i <= str.length(); i++) {
        if (str[i] == str[i-1])
            count++;
        else {
            result += str[i-1];
            result += to_string(count);
            count = 1;
        }
    }
    cout << result;
    return 0;
}
