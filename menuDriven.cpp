#include <iostream>
using namespace std;

int main()
{
    int a[100], n, choice;
    int pos, value, found;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    do
    {
        cout << "\n\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Search";
        cout << "\n4. Sort";
        cout << "\n5. Update";
        cout << "\n6. Display";
        cout << "\n7. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter position and value: ";
                cin >> pos >> value;

                if(pos < 1 || pos > n + 1 || n >= 100)
                {
                    cout << "Invalid position";
                    break;
                }

                for(int i = n; i >= pos; i--)
                    a[i] = a[i - 1];

                a[pos - 1] = value;
                n++;

                cout << "Element inserted";
                break;

            case 2:
                cout << "Enter position: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position";
                    break;
                }

                for(int i = pos - 1; i < n - 1; i++)
                    a[i] = a[i + 1];

                n--;

                cout << "Element deleted";
                break;

            case 3:
                cout << "Enter element to search: ";
                cin >> value;

                found = 0;

                for(int i = 0; i < n; i++)
                {
                    if(a[i] == value)
                    {
                        cout << "Element found at position "
                             << i + 1;
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    cout << "Element not found";

                break;

            case 4:
                for(int i = 0; i < n; i++)
                {
                    for(int j = i + 1; j < n; j++)
                    {
                        if(a[i] > a[j])
                        {
                            int temp = a[i];
                            a[i] = a[j];
                            a[j] = temp;
                        }
                    }
                }

                cout << "Array sorted";
                break;

            case 5:
                cout << "Enter position and new value: ";
                cin >> pos >> value;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position";
                    break;
                }

                a[pos - 1] = value;

                cout << "Element updated";
                break;

            case 6:
                cout << "Array elements: ";

                for(int i = 0; i < n; i++)
                    cout << a[i] << " ";

                break;

            case 7:
                cout << "Exiting program";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 7);

    return 0;
}