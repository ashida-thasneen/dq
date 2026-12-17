#include <iostream>
using namespace std;

float average(int, int, int);

int main()
{
    int a, b, c;
    float d;

    a = 10;
    b = 20;
    c = 30;

    d = average(a, b, c);

    cout << "Average = " << d;

    return 0;
}

float average(int x, int y, int z)
{
    return (x + y + z) / 3.0;
}