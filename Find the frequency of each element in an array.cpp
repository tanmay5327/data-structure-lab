#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;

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

    bool counted[100] = {false};

    cout << "Element : Frequency" << endl;
    for(int i = 0; i < n; i++)
    {
        if(counted[i])
        {
            continue;   // already counted, skip it
        }

        int count = 1;
        for(int j = i + 1; j < n; j++)
        {
            if(arr[j] == arr[i])
            {
                count++;
                counted[j] = true;
            }
        }

        cout << arr[i] << " : " << count << endl;
    }

    return 0;
}
