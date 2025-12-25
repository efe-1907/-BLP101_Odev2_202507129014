#include <iostream>
using namespace std;

int main() {
    int sayi;
    int toplam = 0;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Mükemmel sayı kontrolü
    //Kendisi hariç tüm bölenlerin toplamı sayıya eşit olmalı
    for(int i = 1; i < sayi; i++) {
        if(sayi % i == 0) {
            toplam = toplam + i;
        }
    }
    if(toplam == sayi) {
        cout << "Mukemmel Sayidir (Bolenleri ";
        bool ilk = true;
        for(int i = 1; i < sayi; i++) {
            if(sayi % i == 0) {
                if(!ilk) cout << ", ";
                cout << i;
                ilk = false;
            }
        }
        cout << " -> Toplam: " << toplam << ")" << endl;
    }
    else {
        cout << "Mukemmel Sayi Degildir" << endl;
    }
    return 0;
}

