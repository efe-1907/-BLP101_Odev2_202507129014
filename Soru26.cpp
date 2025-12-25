#include <iostream>
using namespace std;

int main() {
    int sayi;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Collatz varsayımı algoritması
    //Sayı 1 olana kadar devam ediyor
    cout << sayi;
    while(sayi != 1) {
        if(sayi % 2 == 0) {
            //Çift ise 2'ye böl
            sayi = sayi / 2;
        }
        else {
            //Tek ise 3 ile çarp ve 1 ekle
            sayi = sayi * 3 + 1;
        }
        cout << " -> " << sayi;
    }
    cout << endl;
    return 0;
}

