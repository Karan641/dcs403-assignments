#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string str, result = "";
    getline(cin, str);
    for (char c : str) {
        char lower = tolower(c);
        if (!(lower=='a'||lower=='e'||lower=='i'||lower=='o'||lower=='u'))
            result += c;
    }
    cout << result;
    return 0;
}
