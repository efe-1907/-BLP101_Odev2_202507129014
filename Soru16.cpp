#include <iostream>
using namespace std;

int main() {
    int sayi;
    int basamakSayisi = 0;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Sayıyı sürekli 10'a bölerek basamak sayısını buluyoruz
    //0 olana kadar döngü devam ediyor
    if(sayi == 0) {
        basamakSayisi = 1;
    }
    else {
        while(sayi != 0) {
            sayi = sayi / 10;
            basamakSayisi++;
        }
    }
    cout << basamakSayisi << " Basamakli" << endl;
    
    return 0;
}

