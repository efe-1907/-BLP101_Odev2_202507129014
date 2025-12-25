#include <iostream>
using namespace std;

int main() {
    int n;
    int toplam = 0;
    cout << "Bir sayi giriniz: ";
    cin >> n;
    //1'den N'e kadar toplam hesaplıyoruz
    for(int i = 1; i <= n; i++) {
        toplam = toplam + i;
    }
    cout << "Toplam: " << toplam << " (";
    for(int i = 1; i <= n; i++) {
        cout << i;
        if(i < n) {
            cout << "+";
        }
    }
    cout << ")" << endl;
    
    return 0;
}

