#include <iostream>
#include <string>
using namespace std;

int main() {

    system("cls");
    string angka;
    cout << "Masukkan angka: ";
    getline(cin, angka);  

    string hasil = string(angka.rbegin(), angka.rend());
    cout << "Hasil dibalik: " << hasil << endl;

    return 0;
}