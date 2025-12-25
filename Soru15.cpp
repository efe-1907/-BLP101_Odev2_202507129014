#include <iostream>
using namespace std;

int main() {
    int adet;
    int sayi;
    int toplam = 0;
    float ortalama;
    cout << "Kac adet sayi gireceksiniz? ";
    cin >> adet;
    //Kullanıcıdan N adet sayı alıyoruz
    for(int i = 1; i <= adet; i++) {
        cout << i << ". sayiyi giriniz: ";
        cin >> sayi;
        toplam = toplam + sayi;
    }
    //Ortalama hesaplıyoruz
    ortalama = (float)toplam / adet;
    
    cout << "Ortalama: " << ortalama << endl;
    
    return 0;
}

