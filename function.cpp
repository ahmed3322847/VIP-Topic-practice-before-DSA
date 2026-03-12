#include <iostream>
using namespace std;
int multiply(int a, int b)
{
    int c;
    c = a * b;
    return c;
}
int main()
{
    int num1 = 500;
    int num2 = 330;
    int price;
    price = multiply(num1, num2);
    cout << "price of 500 liter of diesel is " << price << endl;
}