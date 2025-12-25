#include <iostream>
using namespace std;

int main() {
    int taban, us;
    int sonuc = 1;
    cout << "Taban degerini giriniz: ";
    cin >> taban;
    cout << "Us degerini giriniz: ";
    cin >> us;
    //Üs alma işlemi döngü ile yapılıyor
    for(int i = 1; i <= us; i++) {
        sonuc = sonuc * taban;
    }
    cout << "Sonuc: " << sonuc << endl;
    
    return 0;
}

