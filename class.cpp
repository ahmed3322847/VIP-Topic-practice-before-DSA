#include <iostream>
using namespace std;
class rectangle
{
private:
    int length;
    int breadth;

public:
    rectangle()
    {
        length = 0;
        breadth = 0;
    }
    rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }
    int area()
    {
        return length * breadth;
    }
    int perameter()
    {
        return 2 * (length + breadth);
    }
    void setlength(int l)
    {
        length = l;
    }
    void setbreadth(int b)
    {
        breadth = b;
    }
    int getlength()
    {
        return length;
    }
    int getbreadth()
    {
        return breadth;
    }
};

int main()
{
    rectangle r1(12, 67);
    cout << "Area :" << r1.area() << endl;
    cout << "Perameter :" << r1.perameter() << endl;
    // r1.setlength(34);
    cout << "Length :" << r1.getlength() << endl;
    cout << "Breadth :" << r1.getbreadth() << endl;

    return 0;
}