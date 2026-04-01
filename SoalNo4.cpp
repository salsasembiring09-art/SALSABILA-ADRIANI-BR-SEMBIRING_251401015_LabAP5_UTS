#include <iostream>
#include<cstdlib>
using namespace std;

int main() 
{
    system("cls");
    int n;
    cout << "Masukkan jumlah baris: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        char huruf = 'A' + (i - 1); 

        for (int j = 1; j <= i; j++) {
            cout << huruf;
        }

        cout << endl;
    }

    return 0;
}