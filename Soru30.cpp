#include <iostream>
using namespace std;

int main() {
    int sayi;
    int bolen = 2;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Asal çarpanları buluyoruz
    //En küçük asal sayıdan başlayarak bölüyoruz
    while(sayi > 1) {
        if(sayi % bolen == 0) {
            //Bölen asal çarpandır
            cout << bolen << " ";
            sayi = sayi / bolen;
        }
        else {
            //Bölünmüyorsa böleni artırıyoruz
            bolen++;
        }
    }
    cout << endl;
    
    return 0;
}

