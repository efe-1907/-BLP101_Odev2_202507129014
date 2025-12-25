#include <iostream>
using namespace std;

int main() {
    int vize, final;
    float ort;
    
    cout << "Vize notunu giriniz: ";
    cin >> vize;
    cout << "Final notunu giriniz: ";
    cin >> final;
    
    //ortalama hesaplama vize %40 final %60
    ort = vize * 0.4 + final * 0.6;
    cout << "ort: " << ort << endl;
    //Harf notunu belirliyoruz
    if(ort >= 90) {
        cout << "Harf Notu: AA" << endl;
    }
    else if(ort >= 85) {
        cout << "Harf Notu: BA" << endl;
    }
    else if(ort >= 80) {
        cout << "Harf Notu: BB" << endl;
    }
    else if(ort >= 50) {
        cout << "Harf Notu: Gecer" << endl;
    }
    else {
        cout << "Harf Notu: Kaldi" << endl;
    }
    
    return 0;
}

