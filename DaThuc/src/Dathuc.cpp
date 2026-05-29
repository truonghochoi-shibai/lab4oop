#include "DaThuc.h"

using namespace std;


// Constructor

DaThuc::DaThuc(int b) {

    bac = b;

    hs = new int[bac + 1];

    for (int i = 0; i <= bac; i++)
        hs[i] = 0;
}


// Destructor

DaThuc::~DaThuc() {

    delete[] hs;
}


// Nhập đa thức

istream& operator>>(istream& in, DaThuc& a) {

    cout << "Nhap bac da thuc: ";
    in >> a.bac;

    a.hs = new int[a.bac + 1];

    for (int i = a.bac; i >= 0; i--) {

        cout << "Nhap he so bac " << i << ": ";

        in >> a.hs[i];
    }

    return in;
}


// Xuất đa thức

ostream& operator<<(ostream& out, const DaThuc& a) {

    for (int i = a.bac; i >= 0; i--) {

        out << a.hs[i];

        if (i > 0)
            out << "x^" << i << " + ";
    }

    return out;
}


// Phép cộng

DaThuc operator+(const DaThuc& a, const DaThuc& b) {

    int maxBac;

    if (a.bac > b.bac)
        maxBac = a.bac;

    else
        maxBac = b.bac;

    DaThuc kq(maxBac);

    for (int i = 0; i <= maxBac; i++) {

        int hs1 = 0;
        int hs2 = 0;

        if (i <= a.bac)
            hs1 = a.hs[i];

        if (i <= b.bac)
            hs2 = b.hs[i];

        kq.hs[i] = hs1 + hs2;
    }

    return kq;
}


// Phép trừ

DaThuc operator-(const DaThuc& a, const DaThuc& b) {

    int maxBac;

    if (a.bac > b.bac)
        maxBac = a.bac;

    else
        maxBac = b.bac;

    DaThuc kq(maxBac);

    for (int i = 0; i <= maxBac; i++) {

        int hs1 = 0;
        int hs2 = 0;

        if (i <= a.bac)
            hs1 = a.hs[i];

        if (i <= b.bac)
            hs2 = b.hs[i];

        kq.hs[i] = hs1 - hs2;
    }

    return kq;
}


// Phép nhân

DaThuc operator*(const DaThuc& a, const DaThuc& b) {

    DaThuc kq(a.bac + b.bac);

    for (int i = 0; i <= a.bac; i++) {

        for (int j = 0; j <= b.bac; j++) {

            kq.hs[i + j] += a.hs[i] * b.hs[j];
        }
    }

    return kq;
}
