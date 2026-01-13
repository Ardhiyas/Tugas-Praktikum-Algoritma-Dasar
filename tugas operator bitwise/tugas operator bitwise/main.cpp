#include <iostream>

using namespace std;

int main()
{
    int a = 191;
    int b = 109;
    int hasil;

    hasil = a & b;
    cout << "Hasil dari a & b : " << hasil << endl;

    hasil = a | b;
    cout << "Hasil dari a | b : " << hasil << endl;

    hasil = a ^ b;
    cout << "Hasil dari a ^ b : " << hasil << endl;

    hasil = ~a;
    cout << "Hasil dari ~a : " << hasil << endl;

    hasil = a >> 1;
    cout << "Hasil dari a >> 1 : " << hasil << endl;

    hasil = b << 1;
    cout << "Hasil dari b << 1 : " << hasil << endl;

    return 0;
}
