#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;
    int size = 0;   // number of unique elements kept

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

    for(int i = 0; i < n; i++)
    {
        bool duplicate = false;

        // check whether this value is already kept
        for(int j = 0; j < size; j++)
        {
            if(arr[i] == arr[j])
            {
                duplicate = true;
                break;
            }
        }

        if(!duplicate)
        {
            arr[size] = arr[i];
            size++;
        }
    }

    cout << "Array after removing duplicates: ";
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
