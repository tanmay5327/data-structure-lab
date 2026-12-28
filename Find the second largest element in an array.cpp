#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;

    cout << "Enter number of elements: ";
    cin >> n;

    while(n < 2 || n > 100)
    {
        cout << "Enter a number from 2 to 100: ";
        cin >> n;
    }

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int largest = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    int second;
    bool found = false;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] < largest && (!found || arr[i] > second))
        {
            second = arr[i];
            found = true;
        }
    }

    if(found)
    {
        cout << "Second largest element = " << second << endl;
    }
    else
    {
        cout << "No second largest element" << endl;
    }

    return 0;
}
