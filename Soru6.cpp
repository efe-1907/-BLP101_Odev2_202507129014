#include <iostream>
using namespace std;

int main() {
    float alisverisTutari;
    float indirim = 0;
    float odenecek;
    
    cout << "Alisveris tutarini giriniz: ";
    cin >> alisverisTutari;
    //Indirim hesaplama
    if(alisverisTutari >= 200) {
        indirim = alisverisTutari * 0.20;
    }
    else if(alisverisTutari >= 100) {
        indirim = alisverisTutari * 0.10;
    }
    odenecek = alisverisTutari - indirim;
    cout << "Odenecek Tutar: " << odenecek << " TL (" << indirim << " TL indirim)" << endl;
    
    return 0;
}

