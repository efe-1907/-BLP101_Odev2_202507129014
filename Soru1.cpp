#include <iostream>
using namespace std;

int main() {
    int sayi;
    
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Sayının pozitif negatif veya nötr olup olmadığını kontrol ediyoruz
    if(sayi > 0) {
        cout << "Pozitif" << endl;
    }
    else if(sayi < 0) {
        cout << "Negatif" << endl;
    }
    else {
        cout << "Nötrr" << endl;
    }
    
    return 0;
}

