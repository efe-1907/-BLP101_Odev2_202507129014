#include <iostream>
using namespace std;

int main() {
    int n;
    int a = 0, b = 1, temp;
    cout << "N degerini giriniz: ";
    cin >> n;
    //Fibonacci serisini yazdırıyoruz
    //İlk iki sayı 0 ve 1
    if(n >= 1) {
        cout << a << " ";
    }
    if(n >= 2) {
        cout << b << " ";
    }
    //Kalan sayıları hesaplıyoruz
    //Her sayı önceki iki sayının toplamı
    for(int i = 3; i <= n; i++) {
        temp = a + b;
        cout << temp << " ";
        a = b;
        b = temp;
    }
    cout << endl;
    
    return 0;
}

