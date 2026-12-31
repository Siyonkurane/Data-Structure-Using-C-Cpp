#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr1[] = {10, 20, 30};
    int arr2[] = {40, 50, 60};

    int n1 = 3, n2 = 3;
    int arr3[6];

    merge(arr1, arr1 + n1, arr2, arr2 + n2, arr3);

    cout << "Merged array: ";

    for (int i = 0; i < 6; i++) {
        cout << arr3[i] << " ";
    }

    return 0;
}

