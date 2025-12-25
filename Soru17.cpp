#include <iostream>
using namespace std;

int main() {
    int sayi;
    int toplam = 0;
    int kalan;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Basamakları topluyoruz
    //Modulo ile son basamağı alıp toplama ekliyoruz
    //Sonra sayıyı 10'a bölerek bir basamak sağa kaydırıyoruz
    while(sayi > 0) {
        kalan = sayi % 10;
        toplam = toplam + kalan;
        sayi = sayi / 10;
    }
    cout << toplam << endl;
    
    return 0;
}

