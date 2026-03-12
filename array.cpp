#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of array " << endl;
    cin >> n;
    int A[n] = {1, 2, 3, 4, 5}; // we cannot initialize the variable array
    for (int i : A)
    {
        cout << i << endl;
    }

    return 0;
}