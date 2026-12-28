#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, even = 0, odd = 0;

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

        if(arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    cout << "Even elements = " << even << endl;
    cout << "Odd elements = " << odd << endl;

    return 0;
}
