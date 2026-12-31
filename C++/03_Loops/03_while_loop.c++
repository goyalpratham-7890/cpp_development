#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number greater than 5:";
    cin >> n;
    while ( n<=5 )
    {
        cout << "Please enter the number greater than 5:";
        cin >> n;
    }
    cout << "Thanks!";
}