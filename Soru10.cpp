#include <iostream>
using namespace std;

int main() {
    int x, y;
    
    cout << "X ve Y koordinatlarini giriniz: ";
    cin >> x >> y;
    //Koordinat sisteminde hangi bölgede olduğunu buluyoruz
    if(x == 0 && y == 0) {
        cout << "Orijin" << endl;
    }
    else if(x == 0 || y == 0) {
        cout << "Eksen Uzerinde" << endl;
    }
    else if(x > 0 && y > 0) {
        cout << "1. Bolge" << endl;
    }
    else if(x < 0 && y > 0) {
        cout << "2. Bolge" << endl;
    }
    else if(x < 0 && y < 0) {
        cout << "3. Bolge" << endl;
    }
    else {
        cout << "4. Bolge" << endl;
    }
    
    return 0;
}

