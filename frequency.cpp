#include <iostream>
using namespace std;

int main()
{
    int a[100], n, count;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        count = 1;

        if(a[i] == -999999)
            continue;

        for(int j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                a[j] = -999999;
            }
        }

        cout << a[i] << " = " << count << endl;
    }

    return 0;
}