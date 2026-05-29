#include "CTime.h"
#include <iostream>

using namespace std;


// Biến đổi thời gian về dạng chuẩn

void CTime::ChuanTime() {

    if (giay >= 60) {

        phut = phut + giay / 60;

        giay = giay % 60;
    }

    if (phut >= 60) {

        gio = gio + phut / 60;

        phut = phut % 60;
    }

    gio = gio % 24;
}


// Nhập thời gian

istream& operator>>(istream& in, CTime& a) {

    cout << "Nhap giay: ";
    in >> a.giay;

    while (a.giay >= 60) {

        cout << "Nhap lai giay: ";
        in >> a.giay;
    }

    cout << "Nhap phut: ";
    in >> a.phut;

    while (a.phut >= 60) {

        cout << "Nhap lai phut: ";
        in >> a.phut;
    }

    cout << "Nhap gio: ";
    in >> a.gio;

    while (a.gio >= 24) {

        cout << "Nhap lai gio: ";
        in >> a.gio;
    }

    return in;
}


// Xuất thời gian

ostream& operator<<(ostream& out, const CTime& a) {

    out << a.gio << ":" << a.phut << ":" << a.giay;

    return out;
}


// Phép cộng

CTime operator+(CTime a, int b) {

    a.giay = a.giay + b;

    a.ChuanTime();

    return a;
}


// Phép trừ

CTime operator-(CTime a, int x) {

    a.giay -= x;

    while (a.giay < 0) {

        a.giay += 60;

        a.phut--;
    }

    while (a.phut < 0) {

        a.phut += 60;

        a.gio--;
    }

    if (a.gio < 0)
        a.gio += 24;

    return a;
}


// ++ tăng 1 giây

CTime operator++(CTime& a) {

    a = a + 1;

    return a;
}


// -- giảm 1 giây

CTime operator--(CTime& a) {

    a = a - 1;

    return a;
}
