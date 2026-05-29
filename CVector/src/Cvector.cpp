#include "CVector.h"

using namespace std;


// Constructor

CVector::CVector(int x) {

    n = x;

    a = new int[n];

    for (int i = 0; i < n; i++)
        a[i] = 0;
}


// Destructor

CVector::~CVector() {

    delete[] a;
}


// Nhập vector

istream& operator>>(istream& in, CVector& v) {

    cout << "Nhap so chieu vector: ";
    in >> v.n;

    v.a = new int[v.n];

    for (int i = 0; i < v.n; i++) {

        cout << "a[" << i << "] = ";

        in >> v.a[i];
    }

    return in;
}


// Xuất vector

ostream& operator<<(ostream& out,
                    const CVector& v) {

    out << "(";

    for (int i = 0; i < v.n; i++) {

        out << v.a[i];

        if (i != v.n - 1)
            out << ", ";
    }

    out << ")";

    return out;
}


// Phép cộng vector

CVector operator+(const CVector& v1,
                  const CVector& v2) {

    CVector kq(v1.n);

    for (int i = 0; i < v1.n; i++) {

        kq.a[i] = v1.a[i] + v2.a[i];
    }

    return kq;
}


// Phép trừ vector

CVector operator-(const CVector& v1,
                  const CVector& v2) {

    CVector kq(v1.n);

    for (int i = 0; i < v1.n; i++) {

        kq.a[i] = v1.a[i] - v2.a[i];
    }

    return kq;
}


// Tích vô hướng

int operator*(const CVector& v1,
              const CVector& v2) {

    int tong = 0;

    for (int i = 0; i < v1.n; i++) {

        tong += v1.a[i] * v2.a[i];
    }

    return tong;
}
