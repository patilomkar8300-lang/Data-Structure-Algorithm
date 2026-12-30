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
            if(a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    int i = 1;

    while(i < n && a[i] == a[0])
        i++;

    if(i < n)
        cout << "Second largest element = " << a[i];
    else
        cout << "Second largest element not found";

    return 0;
}