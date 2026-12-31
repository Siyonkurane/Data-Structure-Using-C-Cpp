#include <iostream>
using namespace std;

int main() {
    int arr[100], n, element, position;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the element to insert: ";
    cin >> element;

    cout << "Enter the position: ";
    cin >> position;

    
    for (int i = n; i >= position; i--) {                                       // shift elements to right
        arr[i] = arr[i - 1];
    }

    
    arr[position - 1] = element;                                                // insert the new element
    n++;

    cout << "Array after insertion: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

