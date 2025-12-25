#include <iostream>
using namespace std;

int main() {
    int yil;
    int i;
    cout << "Bir yil giriniz: ";
    cin >> yil;
    //Artik yil kontrolü yapıyoruz
    //4'e bölünmeli ama 100'e bölünüyorsa 400'e de bölünmeli
    if((yil % 4 == 0 && yil % 100 != 0) || (yil % 400 == 0)) {
        cout << "Artik Yildir" << endl;
    }
    else {
        cout << "Artik Yil Degildir" << endl;
    }
    return 0;
}

