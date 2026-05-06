#include <iostream>
using namespace std;

// Kelas abstrak
class OperasiMatematika {
protected:
    double angka1, angka2;

public:
    OperasiMatematika(double a, double b) {
        angka1 = a;
        angka2 = b;
    }

    // Pure virtual function
    virtual double hitung() = 0;
};

// Kelas Penjumlahan
class Penjumlahan : public OperasiMatematika {
public:
    Penjumlahan(double a, double b) : OperasiMatematika(a, b) {}

    double hitung() override {
        return angka1 + angka2;
    }
};

// Kelas Perkalian
class Perkalian : public OperasiMatematika {
public:
    Perkalian(double a, double b) : OperasiMatematika(a, b) {}

    double hitung() override {
        return angka1 * angka2;
    }
};

// Kelas overloading
class KalkulatorLanjutan {
public:
    // Overloading int
    int pangkatTiga(int x) {
        return x * x * x;
    }

    // Overloading double
    double pangkatTiga(double x) {
        return x * x * x;
    }
};

int main() {
    double angka1, angka2;
    int inputInt;
    double inputDouble;

    cout << "=== KALKULATOR MODULAR ===" << endl;

    // Input manual
    cout << "Masukkan angka pertama : ";
    cin >> angka1;

    cout << "Masukkan angka kedua   : ";
    cin >> angka2;

    // Polymorphism
    OperasiMatematika* operasi1;
    OperasiMatematika* operasi2;

    Penjumlahan tambah(angka1, angka2);
    operasi1 = &tambah;

    Perkalian kali(angka1, angka2);
    operasi2 = &kali;

    // Output hasil
    cout << endl;
    cout << "Hasil Penjumlahan : " << operasi1->hitung() << endl;
    cout << "Hasil Perkalian   : " << operasi2->hitung() << endl;

    // Overloading
    KalkulatorLanjutan kl;

    cout << endl;
    cout << "=== FITUR PANGKAT TIGA ===" << endl;

    cout << "Masukkan integer (3 digit terakhir NPM): ";
    cin >> inputInt;

    cout << "Masukkan double (2 digit awal + 3 digit akhir NPM): ";
    cin >> inputDouble;

    // Output pangkat tiga
    cout << endl;
    cout << "Pangkat tiga integer : "
         << kl.pangkatTiga(inputInt) << endl;

    cout << "Pangkat tiga double  : "
         << kl.pangkatTiga(inputDouble) << endl;

    return 0;
}
