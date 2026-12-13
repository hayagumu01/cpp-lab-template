#include <iostream>
#include "complex.h"

using namespace std;
ostream&
operator<< (ostream&os,const complex &x)
{
    return os << '('<<real(x) << ',' << imag(x) <<')';
}

int main()
{
    complex c1(2, 1);
    complex c2(4, 0);

    cout << c1 << endl;
    cout << c2 << endl;

    cout << c1+c2 << endl;
    cout << c1-c2 << endl;
    cout << c1*c2 << endl;
    cout << c1 / 2 << endl;

    cout << conj(c1) << endl;
    cout << norm(c1) << endl;
    cout << polar(10,4) << endl;

    cout << (c1 += c2) << endl;

    cout << (c1 == c2) << endl;
    cout << (c1 != c2) << endl;
    cout << +c2 << endl;
    cout << -c2 << endl;

    cout << (c2 - 2) << endl;
    cout << (5 + c2) << endl;
    complex c3(5, 3);
    c3 -= c2;          // 正确 (1,3)；如果输出 (20,12)，说明 -= 还在做乘法
    cout << c3 << endl;

    c3 *= c2;          // (1,3)*(4,0) = (4,12)
    cout << c3 << endl;
    return 0;
}
