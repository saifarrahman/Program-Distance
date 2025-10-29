#include <iostream>
#include <cmath>   // library untuk sqrt() dan pow()

using namespace std;

const double PI = 3.1416; // deklarasikan konstanta PI

// a. Fungsi untuk menghitung jarak antara dua titik
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// b. Fungsi untuk menghitung jari-jari lingkaran
double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);
}

// c. Fungsi untuk menghitung keliling lingkaran
double circumference(double r) {
    return 2 * PI * r;
}

// d. Fungsi untuk menghitung luas lingkaran
double area(double r) {
    return PI * pow(r, 2);
}

int main() {
    double x1, y1, x2, y2;

    cout << "=== Program Menghitung Lingkaran ===" << endl;
    cout << "Masukkan titik pusat (x1, y1): ";
    cin >> x1 >> y1;
    cout << "Masukkan titik pada lingkaran (x2, y2): ";
    cin >> x2 >> y2;

    // Hitung radius menggunakan jarak antara dua titik
    double r = radius(x1, y1, x2, y2);

    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);

    cout << fixed;
    cout.precision(4);

    cout << "\n=== Hasil Perhitungan ===" << endl;
    cout << "Jarak dua titik (radius) = " << r << endl;
    cout << "Diameter (2r)           = " << d << endl;
    cout << "Keliling (2πr)          = " << c << endl;
    cout << "Luas (πr²)              = " << a << endl;

    return 0;
}
