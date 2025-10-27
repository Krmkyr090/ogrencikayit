/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

class Ogrenci {
public:
    string ad;
    string soyad;
    int yas;
    string sinif;

    void bilgiGir(int i) {
        cout << "\n" << i + 1 << ". öğrencinin bilgilerini gir:\n";
        cout << "Ad: ";
        cin >> ad;
        cout << "Soyad: ";
        cin >> soyad;
        cout << "Yas: ";
        cin >> yas;
        cout << "Sinif: ";
        cin >> sinif;
    }

    void bilgiYaz() {
        cout << ad << " " << soyad << " | Yaş: " << yas << " | Sınıf: " << sinif << endl;
    }
};

int main() {
    int n;
    cout << "Kac ogrenci kayit edilecek? ";
    cin >> n;

    if (n <= 0) {
        cout << "Gecersiz sayi girdin! En az 1 ogrenci olmali." << endl;
        return 0;
    } else {
        cout << n << " ogrencinin kaydi basliyor...\n";
    }
    Ogrenci ogrenciler[100];
    for (int i = 0; i < n; i++) {
        ogrenciler[i].bilgiGir(i);
    }
    cout << "\n--- Kayitli Ogrenciler ---\n";
    for (int i = 0; i < n; i++) {
        ogrenciler[i].bilgiYaz();
    }

    return 0;
}