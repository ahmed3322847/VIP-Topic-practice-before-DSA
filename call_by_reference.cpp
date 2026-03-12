/*Write a function that calculates square of a number
 using reference and stores the result in the same variable.*/
#include <iostream>
using namespace std;
void square(int &x)
{
    x = x * x;
}

int main()
{
    int a = 6;
    square(a); // call by reference
    cout << a << endl;

    return 0;
}