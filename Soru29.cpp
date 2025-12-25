#include <iostream>
#include <string>
using namespace std;

int main() {
    int sayi;
    string binary = "";
    int kalan;
    cout << "Bir sayi giriniz: ";
    cin >> sayi;
    //Sayıyı sürekli 2'ye bölüp kalanları alıyoruz
    //Kalanları string'e ekliyoruz
    if(sayi == 0) {
        binary = "0";
    }
    else {
        while(sayi > 0) {
            kalan = sayi % 2;
            //Kalanı string'in başına ekliyoruz
            if(kalan == 0) {
                binary = "0" + binary;
            }
            else {
                binary = "1" + binary;
            }
            sayi = sayi / 2;
        }
    }
    cout << binary << endl;
    
    return 0;
}

