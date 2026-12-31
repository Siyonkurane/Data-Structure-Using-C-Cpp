#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 20, 40, 10};
    int n = 6;

    cout << "Array without duplicates: ";

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                count++;
                break;
            }
        }

        if (count == 0) {
            cout << arr[i] << " ";
        }
    }

    return 0;
}

