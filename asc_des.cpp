#include <iostream>
using namespace std;

int main()
{
    int arr[5], i, j, temp;

    // Input array elements
    cout << "Enter 5 elements:" << endl;

    for(i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    // Sort in ascending order
    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 4; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Display ascending order
    cout << "\nAscending Order:" << endl;

    for(i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    // Sort in descending order
    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 4; j++)
        {
            if(arr[j] < arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Display descending order
    cout << "\n\nDescending Order:" << endl;

    for(i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}