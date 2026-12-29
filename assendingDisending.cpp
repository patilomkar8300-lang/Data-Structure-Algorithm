#include <iostream>
using namespace std;

int main()
{
    int a[100], n, temp;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    cout << "Ascending order: ";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << "\nDescending order: ";
    for(int i = n - 1; i >= 0; i--)
        cout << a[i] << " ";

    return 0;
}
