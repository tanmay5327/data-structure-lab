#include<iostream>
using namespace std;

int main()
{
    int arr[100];
    int n;
    cout<<"Enter number of elements:";
    cin>>n;

    while(n<1 || n>100)
    {
        cout<<"Enter a number from 1 to 100:";
        cin>>n;
    }

    cout<<"Enter array elements:";
    for(int i = 0; i<n; i++)
    {
        cin >> arr[i];
    }

    int maximum = arr[0];
    int minimum = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > maximum)
        {
            maximum = arr[i];
        }

        if(arr[i] < minimum)
        {
            minimum = arr[i];
        }
    }

    cout<<"maximum element = " << maximum<<endl;
    cout<<"minimum element = " << minimum<<endl;

    return 0;
}
