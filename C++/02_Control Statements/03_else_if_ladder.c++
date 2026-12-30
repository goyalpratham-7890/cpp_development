#include <iostream>
using namespace std;
int main()
{
    int holidays;
    cout << "No. of holidays you have:";
    cin >> holidays;
    if((holidays>=1) && (holidays<=3))
    {
        cout << "Go on a solo trip";
    }
    else if((holidays>=3) && (holidays<=8))
    {
        cout << "Go on short family trip";
    }
    else if (holidays>=8)
    {
        cout << "Go Home";
    }
    else
    {
        cout << "Live as you ar living currenly";
    }
}