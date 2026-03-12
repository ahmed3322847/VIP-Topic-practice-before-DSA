#include <iostream>
using namespace std;

int main()
{
    int a = 300;

    int &r = a;
    // r = 26;
    cout<<r<<endl;
    r++;
    cout<<r<<endl;


    return 0;
}