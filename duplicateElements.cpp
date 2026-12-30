#include <iostream>
using namespace std;

int main()
{
    int a[100], n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Duplicate elements: ";

    for(int i = 0; i < n; i++)
    {
        int count = 0;

        for(int j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
                count++;
        }

        if(count > 0)
        {
            cout << a[i] << " ";
            for(int j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                    a[j] = -999999;
            }
        }
    }

    return 0;
}