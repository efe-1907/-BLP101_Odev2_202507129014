#include <iostream>
using namespace std;

int main() {
    int sayi;
    
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Tüm pozitif bölenleri buluyoruz
    //1'den sayıya kadar döngü açıyoruz
    for(int i = 1; i <= sayi; i++) {
        if(sayi % i == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}

