#include <iostream>
using namespace std;

int main(){
    int marks[100];
    int n;

    cout << "Enter number of students:";
    cin >> n;

    if(n < 1 || n > 100){
        cout<<"Enter a number from 1 to 100:";
        cin >>n;

    }

    for(int i = 0 ; i < n ; i++)

    {
        cout <<"Enter marks of student";
        cout <<i+1<<": ";
        cin >> marks[i];

    }

    cout<<endl<<"student marks"<<endl;
    for(int i = 0; i < n; i++){
        cout <<"student"<< i+1<<": "<<marks[i]<<endl;

    }
    return 0;
}
