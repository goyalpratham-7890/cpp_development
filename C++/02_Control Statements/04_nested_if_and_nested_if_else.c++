#include <iostream>
using namespace std;
int main()
{
    int money, partnerage;
    cout << "Money you have:";
    cin >> money;
    if (money>10000)
    {
        cout << "Tell us your partner age:";
        cin >> partnerage;
        if( partnerage>25 )
        {
            cout << "You are allowed to enter in club ";
        }
        else
        {
            cout << "Go home";
        }
    }
    else 
    {
        if(money<=10000)
        {
           
            cout << "Tell us your partner age:"; 
            cin >> partnerage;
           
            if (partnerage>21)
        {
            cout << "You can only enjoy the party in the club";
        }
        else if(partnerage<=21)
        cout << "You are not allowed to enter in he club"; 
    }
    }

}