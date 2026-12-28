#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;
    bool found = false;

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

    cout << "Duplicate elements: ";
    for(int i = 0; i < n; i++)
    {
        int before = 0;

        // count how many times arr[i] appeared earlier
        for(int j = 0; j < i; j++)
        {
            if(arr[j] == arr[i])
            {
                before++;
            }
        }

        if(before == 1)   // this is its second appearance
        {
            cout << arr[i] << " ";
            found = true;
        }
    }

    if(!found)
    {
        cout << "None";
    }

    return 0;
}
