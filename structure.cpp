#include <iostream>
using namespace std;
struct card
{
    int face;
    int color;
    int shape;
};
int main()
{
    struct card deck[52];
    deck[0].color = 1;
    deck[1].face = 2;
    for (int i = 0; i < 52; i++) // taking input
    {
        cin >> deck[i].face;
        cin >> deck[i].shape;
        cin >> deck[i].color;
    }
    for (int i = 0; i < 52; i++) // for output
    {
        cout << deck[i].color << endl;
        cout << deck[i].shape << endl;
        cout << deck[i].face << endl;
    }

    cout << sizeof(deck) << endl;
}