#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 15, 20, 25, 30, 35, 40};
    int n = 7;

    int even = 0, odd = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even++;
        }
        else {
            odd++;
        }
    }

    cout << "Even elements: " << even << endl;
    cout << "Odd elements: " << odd << endl;

    return 0;
}

