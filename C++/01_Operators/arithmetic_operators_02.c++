#include <iostream>
using namespace std;
int main()
{
    int x=20;
    int y;
    y=++x;
    cout << x << endl << y << endl;
    y=x++;
    cout << x << endl << y << endl;
}