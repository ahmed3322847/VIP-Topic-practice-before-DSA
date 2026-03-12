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
        length, breadth = 1;
    }
    rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }
    void setvalue(int l)
    {
        length = l;
    }
    int getvalue()
    {
        return length;
    }
    int area();
    int parameter();
};
int rectangle ::area()
{
    return length * breadth;
}
int rectangle::parameter()
{
    return 2 * (length + breadth);
}
int main()
{
    rectangle r;
    r.setvalue(34);
    cout << r.getvalue() << endl;
    cout << "Area Of Rectangle is " << r.area() << endl;
    cout << "Parameter Of Rectangle is " << r.parameter() << endl;

    return 0;
}