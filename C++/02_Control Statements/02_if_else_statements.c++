#include <iostream>
using namespace std;
int main()
{
     int money;
    cout << " How much money do you have:";
    cin >> money;
    if ( money>1000 )
    {
        cout << " Lets have coffee in starbucks ";
    }
    else
    {
        cout << " Let go home ";
    }
}