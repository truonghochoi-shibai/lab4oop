#ifndef CVECTOR_H
#define CVECTOR_H

#include <iostream>
using namespace std;

class CVector {
private:

    int n;
    int* a;

public:

    // Constructor
    CVector(int x = 0);

    // Destructor
    ~CVector();

    // Nhập xuất
    friend istream& operator>>(istream& in, CVector& v);
    friend ostream& operator<<(ostream& out, const CVector& v);

    // Các phép toán
    friend CVector operator+(const CVector& v1,
                             const CVector& v2);

    friend CVector operator-(const CVector& v1,
                             const CVector& v2);

    // Tích vô hướng
    friend int operator*(const CVector& v1,
                         const CVector& v2);
};

#endif
