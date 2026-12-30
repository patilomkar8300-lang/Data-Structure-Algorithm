#include <iostream>
using namespace std;

int main()
{
    int a[100], b[100], c[200];
    int n, m, i;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter first array elements: ";
    for(i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter second array elements: ";
    for(i = 0; i < m; i++)
        cin >> b[i];

    for(i = 0; i < n; i++)
        c[i] = a[i];

    for(i = 0; i < m; i++)
        c[n + i] = b[i];

    cout << "Merged array: ";
    for(i = 0; i < n + m; i++)
        cout << c[i] << " ";

    return 0;
}