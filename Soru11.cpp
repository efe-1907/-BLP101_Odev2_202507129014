#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Bir sayi giriniz: ";
    cin >> n;
    //1'den N'e kadar sayıları yazdırıyoruz
    for(int i = 1; i <= n; i++) {
        cout << i;
        if(i < n) {
            cout << " ";
        }
    }
    cout << endl;
    
    return 0;
}

