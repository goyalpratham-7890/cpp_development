#include <iostream>
using namespace std;
int main()
{
    int salary,age;
    cout << "What is your monthly salary :";
    cin >> salary;
    cout << "What is your age:";
    cin >> age;
    if((salary>100000) && (age>=25))
    {
        cout << "Agreed to marriage";
    }
        cout << "Marriage proposal is rejected";

} 