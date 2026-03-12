#include <iostream>
using namespace std;
struct rectangle
{
    int length;
    int width;
};
int main()
{
    struct rectangle r1 ;
    struct rectangle *ptr ;
    // ptr->length = 50;
    // ptr->width = 60;
    // cout << ptr->length << endl
    //      << ptr->width << endl;

    ptr = new struct rectangle;
    ptr->length = 90;
    ptr->width = 100;

    return 0;
}