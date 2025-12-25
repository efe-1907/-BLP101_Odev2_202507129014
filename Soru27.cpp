#include <iostream>
using namespace std;

int main() {
    int sayi, kopya, kalan;
    int toplam;
    //1'den 1000'e kadar Armstrong sayılarını arıyoruz
    for(int i = 1; i <= 1000; i++) {
        sayi = i;
        kopya = sayi;
        toplam = 0;
        //Basamakların küplerinin toplamını hesaplıyoruz
        while(sayi > 0) {
            kalan = sayi % 10;
            toplam = toplam + (kalan * kalan * kalan);
            sayi = sayi / 10;
        }
        //Toplam sayıya eşitse Armstrong sayısıdır
        if(toplam == kopya) {
            cout << kopya << " ";
        }
    }
    cout << endl;
    
    return 0;
}

