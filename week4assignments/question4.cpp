#include <iostream>
using namespace std;

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i;   // return index
    }
    return -1;  // not found
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int key;
    cout << "Enter number to search: ";
    cin >> key;

    int result = linearSearch(arr, n, key);

    if (result == -1)
        cout << "Element not found.";
    else
        cout << "Element found at index: " << result;

    return 0;
}
