#include <iostream>
using namespace std;
int main()
{
    char ch;
    cout << "Enter your choice:";
    cin >> ch;
    switch (ch)
    {
        default:
        cout << "Enter valid choice :";
        break;
        case 'a':
        cout << "I wanna know my balance";
        case 'A':
        cout << "I wanna register a complaint";
        case 'c':
        cout << "I wanna talk  to customer care";
        break;
    }
}