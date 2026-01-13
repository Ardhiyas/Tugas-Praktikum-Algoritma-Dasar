#include <iostream>

using namespace std;

int main()
{
    int a = 9;
    int b = 3;
    bool hasil ;

    cout << "Nilai Variabel a: " << a << endl;
    cout << "Nilai Variabel b: " << b << endl;
    cout << endl;

    hasil = a == b;
    cout << "Apakah variabel a == b? " << hasil << endl;

    hasil = a != b;
    cout << "Apakah variabel a != b? " << hasil << endl;

    hasil = a > b;
    cout << "Apakah variabel a > b? " << hasil << endl;

    hasil = a < b;
    cout << "Apakah variabel a < b? " << hasil << endl;

    hasil = a >= b;
    cout << "Apakah variabel a >= b? " << hasil << endl;

    hasil = a <= b;
    cout << "Apakah variabel a <= b? " << hasil << endl;

    return 0;
}
