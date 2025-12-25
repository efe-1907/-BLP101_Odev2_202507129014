#include <iostream>
using namespace std;

int main() {
    int sayi, kopya;
    int ters = 0;
    int kalan;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    kopya = sayi;
    //Sayıyı tersine çeviriyoruz
    while(sayi > 0) {
        kalan = sayi % 10;
        ters = ters * 10 + kalan;
        sayi = sayi / 10;
    }
    //Ters sayı orijinal sayıya eşitse palindromdur
    if(ters == kopya) {
        cout << "Palindrom Sayidir" << endl;
    }
    else {
        cout << "Palindrom Sayi Degildir" << endl;
    }
    
    return 0;
}

