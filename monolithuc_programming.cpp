/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <stdio.h>
using namespace std;

int main()
{
    int length = 0;
    int breadth = 0;
    printf("Enter the value of length and breadth \n");
    cin >> length;
    cin >> breadth;
    cout << "length :" << length << endl
         << "Breadth :" << breadth << endl;
    int area = length * breadth;
    cout << "The area of rectangle is " << area << endl;
    int perimeter = 2 * (length + breadth);
    cout << "The periemter of rectangle is " << perimeter << endl;

    return 0;
}