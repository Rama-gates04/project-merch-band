#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

// Headers
string toString (double);
int toInt (string);
double toDouble (string);
void celciusKeFahrenheit();
void celciusKeKelvin();
void celciusKeReamur();
void fahrenheitKeCelcius();
void kelvinKeCelcius();
void reamurKeCelcius();

int main() {
    string pilihan[7];
    int a;

    cout << "Sistem Konversi Suhu" << endl;
    cout << "1. Celcius ke Fahrenheit" << endl;
    cout << "2. Celcius ke Kelvin" << endl;
    cout << "3. Celcius ke Reamur" << endl;
    cout << "4. Fahrenheit ke Celcius" << endl;
    cout << "5. Kelvin ke Celcius" << endl;
    cout << "6. Reamur ke Celcius" << endl;
    cout << "Pilih salah satu menu untuk konversi suhu: " << endl;
    cin >> a;
    if (a == 1) {
        celciusKeFahrenheit();
    } else {
        if (a == 2) {
            celciusKeKelvin();
        } else {
            if (a == 3) {
                celciusKeReamur();
            } else {
                if (a == 4) {
                    fahrenheitKeCelcius();
                } else {
                    if (a == 5) {
                        kelvinKeCelcius();
                    } else {
                        if (a == 6) {
                            reamurKeCelcius();
                        } else {
                            cout << "Pilihan tidak tersedia" << endl;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

void celciusKeFahrenheit() {
    double f, f1;

    cout << "Masukkan Suhu Awal : " << endl;
    cin >> f;
    f1 = (double) 9 / 5 * f + 32;
    cout << "Suhu dalam Fahrenheit Adalah : " << f1 << endl;
}

void celciusKeKelvin() {
    double k, k1;

    cout << "Masukkan Suhu Awal : " << endl;
    cin >> k;
    k1 = k + 273.15;
    cout << "Suhu dalam Kelvin Adalah : " << k1 << endl;
}

void celciusKeReamur() {
    double r, r1;

    cout << "Masukkan Suhu Awal : " << endl;
    cin >> r;
    r1 = (double) 4 / 5 * r;
    cout << "Suhu dalam Reamur Adalah : " << r1 << endl;
}

void fahrenheitKeCelcius() {
    double f, c1;

    cout << "Masukkan Suhu Awal : " << endl;
    cin >> f;
    c1 = f - 32 * 5 / 9;
    cout << "Suhu dalam Celcius Adalah : " << c1 << endl;
}

void kelvinKeCelcius() {
    double k, c1;

    cout << "Masukkan Suhu Awal : " << endl;
    cin >> k;
    c1 = k - 273.15;
    cout << "Suhu dalam Celcius Adalah : " << c1 << endl;
}

void reamurKeCelcius() {
    double r, c1;

    cout << "Masukkan Suhu Awal : " << endl;
    cin >> r;
    c1 = r / 0.8;
    cout << "Suhu dalam Celcius Adalah : " << c1 << endl;
}

// The following implements type conversion functions.
string toString (double value) { //int also
    stringstream temp;
    temp << value;
    return temp.str();
}

int toInt (string text) {
    return atoi(text.c_str());
}

double toDouble (string text) {
    return atof(text.c_str());
}
