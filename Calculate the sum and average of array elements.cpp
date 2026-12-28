#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, sum = 0;
    float avg;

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
        sum = sum + arr[i];
    }

    avg = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;

    return 0;
}
