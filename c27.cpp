#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the array size: ";
    cin >> n;

    // Dynamically allocate memory for the array
    int* arr = new int[n];

    cout << "Enter the elements in the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            cout << "Address: " << (arr + i) << endl;
        } else {
            cout << "Value: " << *(arr + i) << endl;
        }
    }

    // Don't forget to deallocate the memory
    delete[] arr;

    return 0;
}