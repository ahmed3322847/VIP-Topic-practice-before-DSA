#include <iostream>
using namespace std;
void swap(int x, int y)
{
    int temp;
    temp = x;
    x = y;
    y = temp;
}
int main()
{
    int a = 90;
    int b = 100;
    swap(a, b); // call by value
    cout << a << endl
         << b << endl;

    return 0;
}