#include <iostream>
using namespace std;
template <typename T>
class arithematic
{
private:
    T a;
    T b;

public:
    arithematic()
    {
        a = 0;
        b = 0;
    }
    arithematic(T a, T b)
    {
        this->a = a;
        this->b = b;
    }
    T add()
    {
        T c = a + b;
        return c;
    }
    T sub()
    {
        T d = a - b;
        return d;
    }
};
int main()
{
    arithematic<int> a1(12, 45);
    cout << "Addition of two Number " << a1.add() << endl;
    cout << "Subtraction of two Number " << a1.sub() << endl;
    arithematic<float> a2(12.34, 78.9);
    cout << "Addition of two Number " << a2.add() << endl;
    cout << "Subtraction of two Number " << a2.sub() << endl;
    return 0;
}