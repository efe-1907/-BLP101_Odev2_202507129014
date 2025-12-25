#include <iostream>
using namespace std;

int main() {
    int n;
    int faktoriyel = 1;
    cout << "Bir sayi giriniz: ";
    cin >> n;
    //Faktöriyel hesaplama döngüsü
    //0! = 1 olduğu için döngü 1'den başlıyor
    for(int i = 1; i <= n; i++) {
        faktoriyel = faktoriyel * i;
    }
    cout << faktoriyel << endl;
    
    return 0;
}

