 #include "SoPhuc.h"
#include <iostream>

using namespace std;


// Constructor

SoPhuc::SoPhuc(int th, int a) {

    thuc = th;
    ao = a;
}


// Nhập số phức

istream& operator>>(istream& in, SoPhuc& a) {

    cout << "Nhap phan thuc: ";
    in >> a.thuc;

    cout << "Nhap phan ao: ";
    in >> a.ao;

    return in;
}


// Xuất số phức

ostream& operator<<(ostream& out, const SoPhuc a) {

    out << a.thuc;

    if (a.ao >= 0)
        out << " + " << a.ao << "i";

    else
        out << " - " << -a.ao << "i";

    return out;
}


// Phép cộng

SoPhuc operator+(const SoPhuc a, const SoPhuc b) {

    SoPhuc kq;

    kq.thuc = a.thuc + b.thuc;
    kq.ao = a.ao + b.ao;

    return kq;
}


// Phép trừ

SoPhuc operator-(const SoPhuc a, const SoPhuc b) {

    SoPhuc kq;

    kq.thuc = a.thuc - b.thuc;
    kq.ao = a.ao - b.ao;

    return kq;
}


// Phép nhân

SoPhuc operator*(const SoPhuc a, const SoPhuc b) {

    SoPhuc kq;

    kq.thuc = a.thuc * b.thuc - a.ao * b.ao;

    kq.ao = a.thuc * b.ao + a.ao * b.thuc;

    return kq;
}


// Phép chia

SoPhuc operator/(const SoPhuc a, const SoPhuc b) {

    SoPhuc kq;

    int MauSo = b.thuc * b.thuc + b.ao * b.ao;

    kq.thuc = (a.thuc * b.thuc + a.ao * b.ao) / MauSo;

    kq.ao = (a.ao * b.thuc - a.thuc * b.ao) / MauSo;

    return kq;
}


// Toán tử ==

bool operator==(const SoPhuc a, const SoPhuc b) {

    return (a.thuc == b.thuc && a.ao == b.ao);
}


// Toán tử !=

bool operator!=(const SoPhuc a, const SoPhuc b) {

    return (a.thuc != b.thuc || a.ao != b.ao);
}
