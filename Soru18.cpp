#include <iostream>
using namespace std;

int main() {
    int baslangic, bitis;
    cout << "Baslangic degerini giriniz: ";
    cin >> baslangic;
    cout << "Bitis degerini giriniz: ";
    cin >> bitis;
    //Belirli aralıktaki 5'e bölünen sayıları buluyoruz
    for(int i = baslangic; i <= bitis; i++) {
        if(i % 5 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}

