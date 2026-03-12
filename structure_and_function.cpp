// #include <iostream>
// using namespace std;
// struct rectangle
// {
//     int length;
//     int width;
// };
// void initialization(rectangle *r, int l, int w)
// {
//     r->length = l;
//     r->width = w;
// }
// int area(rectangle r)
// {
//     return r.length * r.width;
// }
// void changelength(rectangle *r1, int l)
// {
//     r1->length = l;
// }

// int main()
// {
//     rectangle r1;
//     initialization(&r1, 90, 89);
//     cout << "Length " << r1.length << endl;
//     cout << "Width " << r1.width << endl;
//     cout << "Area of rectangle is :" << area(r1) << endl;
//     changelength(&r1, 100);
//     cout << "Length " << r1.length << endl;
//     cout << "Area of rectangle is :" << area(r1) << endl;

//     return 0;
// }
#include <iostream>
using namespace std;
struct rectangle
{
    int length;
    int breadth;
};
void initialization(rectangle *r, int l, int b)
{
    r->breadth = b;
    r->length = l;
}
int area(rectangle r)
{
    return r.length * r.breadth;
}
int parameter(rectangle r)
{
    return 2 * (r.breadth + r.length);
}
int main()
{
    rectangle r1;
    int l = 0, b = 0;
    cout << "Enter the value of length and breadth" << endl;
    cin >> l >> b;
    initialization(&r1, l, b);
    cout << "Length :" << r1.length << endl;
    cout << "Breadth :" << r1.breadth << endl;
    cout << "Area :" << area(r1) << endl;
    cout << "Parameter :" << parameter(r1) << endl;
    return 0;
}