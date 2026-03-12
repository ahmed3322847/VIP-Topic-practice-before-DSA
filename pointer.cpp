/*Pointers are address storing variable can not store variable itself
pointers are used to access indirect memory
pointers are also used to access heap memory and also external resources we use pointer
pointers are also used to passing parameter
*/
#include <iostream>
using namespace std;
struct rectangle
{
    int length;
    int width;
};
int main()
{
    int *p1;
    char *p2;
    float *p3;
    double *p4;
    struct rectangle *p5;
    cout << sizeof(p1) << endl;
    cout << sizeof(p2) << endl;
    cout << sizeof(p3) << endl;
    cout << sizeof(p4) << endl;
    cout << sizeof(p5) << endl;
    //     int a = 10;
    //     int *ptr;
    //     ptr = &a;
    //     cout << *ptr << endl;
    //     int *p;
    //     p = new int;
    //     *p = 12;
    //     cout << *p << endl;
    //     delete p;
}