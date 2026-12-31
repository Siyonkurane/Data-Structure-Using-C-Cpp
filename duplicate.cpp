#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 20, 40, 10, 50};
    int n = 7;

    cout << "Duplicate elements are: ";

    for (int i = 0; i < n; i++) {
        bool found = false;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                found = true;
                break;
            }
        }

        if (found) {
            cout << arr[i] << " ";
        }
    }

    return 0;
}

