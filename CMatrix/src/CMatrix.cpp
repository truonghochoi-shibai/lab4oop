#include "CMatrix.h"

using namespace std;


// Constructor

CMatrix::CMatrix(int d, int c) {

    dong = d;
    cot = c;

    a.assign(dong, vector<int>(cot, 0));
}


// Nhập ma trận

istream& operator>>(istream& in,
                    CMatrix& m) {

    cout << "Nhap so dong: ";
    in >> m.dong;

    cout << "Nhap so cot: ";
    in >> m.cot;


    // Resize vector

    m.a.assign(m.dong,
               vector<int>(m.cot, 0));


    // Nhập phần tử

    for (int i = 0; i < m.dong; i++) {

        for (int j = 0; j < m.cot; j++) {

            cout << "a[" << i << "]["
                 << j << "] = ";

            in >> m.a[i][j];
        }
    }

    return in;
}


// Xuất ma trận

ostream& operator<<(ostream& out,
                    const CMatrix& m) {

    for (int i = 0; i < m.dong; i++) {

        for (int j = 0; j < m.cot; j++) {

            out << m.a[i][j] << " ";
        }

        out << endl;
    }

    return out;
}


// Phép cộng ma trận

CMatrix operator+(const CMatrix& m1,
                  const CMatrix& m2) {

    CMatrix kq(m1.dong, m1.cot);

    for (int i = 0; i < m1.dong; i++) {

        for (int j = 0; j < m1.cot; j++) {

            kq.a[i][j]
                = m1.a[i][j]
                + m2.a[i][j];
        }
    }

    return kq;
}


// Phép trừ ma trận

CMatrix operator-(const CMatrix& m1,
                  const CMatrix& m2) {

    CMatrix kq(m1.dong, m1.cot);

    for (int i = 0; i < m1.dong; i++) {

        for (int j = 0; j < m1.cot; j++) {

            kq.a[i][j]
                = m1.a[i][j]
                - m2.a[i][j];
        }
    }

    return kq;
}


// Phép nhân ma trận

CMatrix operator*(const CMatrix& m1,
                  const CMatrix& m2) {

    CMatrix kq(m1.dong, m2.cot);

    for (int i = 0; i < m1.dong; i++) {

        for (int j = 0; j < m2.cot; j++) {

            for (int k = 0; k < m1.cot; k++) {

                kq.a[i][j]
                    += m1.a[i][k]
                    * m2.a[k][j];
            }
        }
    }

    return kq;
}
