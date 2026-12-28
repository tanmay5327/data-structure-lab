#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, pos;

    cout << "Enter number of elements: ";
    cin >> n;

    while(n < 1 || n > 100)
    {
        cout << "Enter a number from 1 to 100: ";
        cin >> n;
    }

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter position to delete: ";
    cin >> pos;

    while(pos < 1 || pos > n)
    {
        cout << "Enter a position from 1 to " << n << ": ";
        cin >> pos;
    }

    for(int i = pos - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    cout << "Array after deletion: ";
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
