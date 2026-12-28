#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, pos, value;

    cout << "Enter number of elements: ";
    cin >> n;

    while(n < 1 || n > 99)   // leave room for one more
    {
        cout << "Enter a number from 1 to 99: ";
        cin >> n;
    }

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter position: ";
    cin >> pos;

    while(pos < 1 || pos > n + 1)
    {
        cout << "Enter a position from 1 to " << n + 1 << ": ";
        cin >> pos;
    }

    cout << "Enter element to insert: ";
    cin >> value;

    for(int i = n; i >= pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = value;
    n++;

    cout << "Array after insertion: ";
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
