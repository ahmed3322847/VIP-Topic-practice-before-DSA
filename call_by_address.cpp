#include <iostream>
using namespace std;
void swap(int *p1, int *p2)
{
    int temp;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int main()
{
    int a = 90;
    int b = 100;
    swap(&a, &b);
    cout << a << endl
         << b << endl;

    return 0;
}