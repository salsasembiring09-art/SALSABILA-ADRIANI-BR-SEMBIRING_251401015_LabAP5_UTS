#include <iostream>
#include<cstdlib>
using namespace std;


int main() 
{
    system("cls");
    int a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;

    int fpb = 1;
    int batas;

    if (a < b) {
        batas = a;
    } else {
        batas = b;
    }

    for (int i = 1; i <= batas; i++) {
        if (a % i == 0 && b % i == 0) {
            fpb = i;
        }
    }

    cout << "FPB = " << fpb;

    return 0;
}