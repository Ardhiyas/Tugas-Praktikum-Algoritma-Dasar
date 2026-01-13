#include <iostream>

using namespace std;

int main()
{
    int a, b , c, d, e;

    a = 7;
    b = 3;

    b = b + 1;
    c = a + b;
    d = c + c + a;
    e = (c + d)* a;
    cout << "Nilai variabel a: " << a << endl;
    cout << "Nilai variabel b: " << b << endl;
    cout << "Nilai variabel c: " << c << endl;
    cout << "Nilai variabel d: " << d << endl;
    cout << "Nilai variabel e: " << e << endl;

    return 0;
}
