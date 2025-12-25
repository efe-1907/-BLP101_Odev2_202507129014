#include <iostream>
using namespace std;

int main() {
    int sayi1, sayi2, sayi3;
    cout << "Uc farkli sayi giriniz: ";
    cin >> sayi1 >> sayi2 >> sayi3;
    //En buyuk sayiyi buluyoruz
    if(sayi1 >= sayi2 && sayi1 >= sayi3) {
        cout << "En Buyuk Sayi: " << sayi1 << endl;
    }
    else if(sayi2 >= sayi1 && sayi2 >= sayi3) {
        cout << "En Buyuk Sayi: " << sayi2 << endl;
    }
    else {
        cout << "En Buyuk Sayi: " << sayi3 << endl;
    }
    
    return 0;
}

