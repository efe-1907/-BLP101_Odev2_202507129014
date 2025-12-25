#include <iostream>
using namespace std;

int main() {
    int sayi;
    bool asalMi = true;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Asal sayı kontrolü
    //1 ve kendisi dışında böleni olmamalı
    if(sayi <= 1) {
        asalMi = false;
    }
    else {
        //2'den sayıya kadar kontrol ediyoruz
        for(int i = 2; i < sayi; i++) {
            if(sayi % i == 0) {
                asalMi = false;
                break; //Bir bölen bulunca döngüden çıkıyoruz
            }
        }
    }
    if(asalMi) {
        cout << "Sayi Asaldir" << endl;
    }
    else {
        cout << "Sayi Asal Degildir" << endl;
    }
    
    return 0;
}

