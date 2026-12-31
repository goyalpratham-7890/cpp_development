#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number between 2 and 7:";
    cin >> n;
    while ( n<=2 || n>=7)
    {
        cout << "Please enter valid number:";
        cin >> n;
    }
    cout << "Thanks!";
    return 0;
}