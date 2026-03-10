#include <iostream>
#include "Point.h"

using namespace std;

int main()
{
    Point a;
    cin >> a;

    cout << "Point a: " << a << endl;
    cout << "Distance to origin: " << a.distance() << endl;

    Point b(3, 4);
    cout << "Point b: " << b << endl;

    Point c = b;
    cout << "Copy c: " << c << endl;

    a = b;
    cout << "Assignment a=b: " << a << endl;

    ++a;
    cout << "Prefix ++a: " << a << endl;

    a++;
    cout << "Postfix a++: " << a << endl;

    --a;
    cout << "Prefix --a: " << a << endl;

    a--;
    cout << "Postfix a--: " << a << endl;

    Point d = makePoint(5, 6);
    cout << "Point d: " << d << endl;

    Point arr[3] = { Point(1,2), Point(3,4), Point(5,6) };

    cout << "\nArray of objects:\n";
    for (int i = 0; i < 3; i++)
        cout << arr[i] << endl;

    cout << "\nSize of class: " << sizeof(Point) << endl;

#pragma pack(push,1)
    class PackedPoint
    {
    public:
        double first;
        double second;
    };
#pragma pack(pop)

    cout << "Size with pack(1): " << sizeof(PackedPoint) << endl;

    return 0;
}