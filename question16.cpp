#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string line, word;
    getline(cin, line);
    stringstream ss(line);
    int count = 0;
    while (ss >> word)
        count++;
    cout << "Number of words: " << count;
    return 0;
}
