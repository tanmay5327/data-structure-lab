#include <iostream>
using namespace std;

int main()
{
    int a[100], b[100], c[200];
    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;

    while(n < 1 || n > 100)
    {
        cout << "Enter a number from 1 to 100: ";
        cin >> n;
    }

    cout << "Enter elements of first array: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter size of second array: ";
    cin >> m;

    while(m < 1 || m > 100)
    {
        cout << "Enter a number from 1 to 100: ";
        cin >> m;
    }

    cout << "Enter elements of second array: ";
    for(int i = 0; i < m; i++)
    {
        cin >> b[i];
    }

    // copy first array
    for(int i = 0; i < n; i++)
    {
        c[i] = a[i];
    }

    // add second array after it
    for(int i = 0; i < m; i++)
    {
        c[n + i] = b[i];
    }

    cout << "Merged array: ";
    for(int i = 0; i < n + m; i++)
    {
        cout << c[i] << " ";
    }

    return 0;
}
