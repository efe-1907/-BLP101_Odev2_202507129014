#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Sayının 2'ye bölümünden kalanı kontrol ediyoruz
    if(sayi % 2 == 0) {
        cout << "Cift Sayi" << endl;
    }
    else {
        cout << "Tek Sayi" << endl;
    }
    return 0;
}

