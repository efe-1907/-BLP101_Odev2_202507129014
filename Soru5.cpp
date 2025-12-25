#include <iostream>
using namespace std;

int main() {
    int sayi;
    
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    
    //Sayının 3 ve 7'ye bölünüp bölünmediğini kontrol ediyoruz
    bool ucBolunur = (sayi % 3 == 0);
    bool yediBolunur = (sayi % 7 == 0);
    if(ucBolunur && yediBolunur) {
        cout << "Mukemmel Kat" << endl;
    }
    else if(ucBolunur || yediBolunur) {
        cout << "Kismi Kat" << endl;
    }
    else {
        cout << "Bolunemez" << endl;
    }
    
    return 0;
}

