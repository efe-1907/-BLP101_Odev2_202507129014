#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Bir sayi giriniz: ";
    cin >> n;
    //Tablo başlığını yazdırıyoruz
    cout << "Sayi | Kare | Kup" << endl;
    cout << "-------------------" << endl;
    //1'den N'e kadar sayıların karesi ve küpünü hesaplıyoruz
    for(int i = 1; i <= n; i++) {
        int kare = i * i;
        int kup = i * i * i;
        cout << i << "    | " << kare << "    | " << kup << endl;
    }
    
    return 0;
}

