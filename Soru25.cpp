#include <iostream>
using namespace std;

int main() {
    int sayi;
    int ters = 0;
    int kalan;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Sayıyı tersine çeviriyoruz
    //Modulo ile son basamağı alıp ters sayıya ekliyoruz
    //Sonra sayıyı 10'a bölüyoruz
    while(sayi > 0) {
        kalan = sayi % 10;
        ters = ters * 10 + kalan;
        sayi = sayi / 10;
    }
    cout << ters << endl;
    
    return 0;
}

