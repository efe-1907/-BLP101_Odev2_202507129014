#include <iostream>
using namespace std;

int main() {
    float sayi1, sayi2;
    char islem;
    
    cout << "Ilk sayiyi giriniz: ";
    cin >> sayi1;
    cout << "Islem operatorunu giriniz (+, -, *, /): ";
    cin >> islem;
    cout << "Ikinci sayiyi giriniz: ";
    cin >> sayi2;
    //Switch case ile islem yapıyoruz
    switch(islem) {
        case '+':
            cout << "Sonuc: " << sayi1 + sayi2 << endl;
            break;
        case '-':
            cout << "Sonuc: " << sayi1 - sayi2 << endl;
            break;
        case '*':
            cout << "Sonuc: " << sayi1 * sayi2 << endl;
            break;
        case '/':
            //Sifira bolme kontrolü
            if(sayi2 == 0) {
                cout << "Hata: Sifira bolunemez" << endl;
            }
            else {
                cout << "Sonuc: " << sayi1 / sayi2 << endl;
            }
            break;
        default:
            cout << "Gecersiz islem!" << endl;
    }
    
    return 0;
}

