#include <iostream>
using namespace std;

int main() {
    int sayi1, sayi2;
    int ebob = 1;
    int kucukSayi;
    cout << "Iki sayi giriniz: ";
    cin >> sayi1 >> sayi2;
    //İki sayıdan küçük olanını buluyoruz
    if(sayi1 < sayi2) {
        kucukSayi = sayi1;
    }
    else {
        kucukSayi = sayi2;
    }
    //1'den küçük sayıya kadar döngü açıyoruz
    //Her iki sayıyı da bölen en büyük sayıyı buluyoruz
    for(int i = 1; i <= kucukSayi; i++) {
        if(sayi1 % i == 0 && sayi2 % i == 0) {
            ebob = i;
        }
    }
    
    cout << "EBOB: " << ebob << endl;
    
    return 0;
}

