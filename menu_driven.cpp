#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, choice, pos, value;
    int i, j, temp, found;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    do
    {
        cout << "\n\n----- ARRAY OPERATIONS -----";
        cout << "\n1. Insertion";
        cout << "\n2. Deletion";
        cout << "\n3. Searching";
        cout << "\n4. Sorting";
        cout << "\n5. Updating";
        cout << "\n6. Displaying";
        cout << "\n7. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                // Insertion
                cout << "Enter position: ";
                cin >> pos;

                cout << "Enter value: ";
                cin >> value;

                if(n >= 100 || pos < 1 || pos > n + 1)
                {
                    cout << "Invalid position or array is full!";
                    break;
                }

                for(i = n; i >= pos; i--)
                {
                    arr[i] = arr[i - 1];
                }

                arr[pos - 1] = value;
                n++;

                cout << "Element inserted successfully!";
                break;

            case 2:
                // Deletion
                cout << "Enter position to delete: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position!";
                    break;
                }

                for(i = pos - 1; i < n - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }

                n--;

                cout << "Element deleted successfully!";
                break;

            case 3:
                // Searching
                cout << "Enter element to search: ";
                cin >> value;

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(arr[i] == value)
                    {
                        cout << "Element found at position " << i + 1;
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    cout << "Element not found!";
                }
                break;

            case 4:
                // Sorting
                for(i = 0; i < n; i++)
                {
                    for(j = 0; j < n - i - 1; j++)
                    {
                        if(arr[j] > arr[j + 1])
                        {
                            temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }

                cout << "Array sorted in ascending order!";
                break;

            case 5:
                // Updating
                cout << "Enter position to update: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position!";
                    break;
                }

                cout << "Enter new value: ";
                cin >> value;

                arr[pos - 1] = value;

                cout << "Element updated successfully!";
                break;

            case 6:
                // Displaying
                cout << "Array elements are: ";

                for(i = 0; i < n; i++)
                {
                    cout << arr[i] << " ";
                }
                break;

            case 7:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice! Please try again.";
        }

    } while(choice != 7);

    return 0;
}