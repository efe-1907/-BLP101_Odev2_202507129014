#include <iostream>
using namespace std;

int main() {
    int kenar1, kenar2, kenar3;
    cout << "Ucgenin kenar uzunluklarini giriniz: ";
    cin >> kenar1 >> kenar2 >> kenar3;
    //Ucgen esitsizligi kontrolü
    //Herhangi iki kenarın toplamı üçüncü kenardan büyük olmalı
    if(kenar1 + kenar2 > kenar3 && kenar1 + kenar3 > kenar2 && kenar2 + kenar3 > kenar1) {
        //Ucgen tipini belirliyoru
        if(kenar1 == kenar2 && kenar2 == kenar3) {
            cout << "Eskenar Ucgen" << endl;
        }
        else if(kenar1 == kenar2 || kenar1 == kenar3 || kenar2 == kenar3) {
            cout << "Ikizkenar Ucgen" << endl;
        }
        else {
            cout << "Cesitkenar Ucgen" << endl;
        }
    }
    else {
        cout << "Ucgen Olusmaz" << endl;
    }
    
    return 0;
}

