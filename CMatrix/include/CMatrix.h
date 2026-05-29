#ifndef CMATRIX_H
#define CMATRIX_H

#include <iostream>
#include <vector>

using namespace std;

class CMatrix {
private:

    int dong;
    int cot;

    vector<vector<int>> a;

public:

    // Constructor
    CMatrix(int d = 0, int c = 0);

    // Nhập xuất
    friend istream& operator>>(istream& in,
                               CMatrix& m);

    friend ostream& operator<<(ostream& out,
                               const CMatrix& m);

    // Các phép toán
    friend CMatrix operator+(const CMatrix& m1,
                             const CMatrix& m2);

    friend CMatrix operator-(const CMatrix& m1,
                             const CMatrix& m2);

    friend CMatrix operator*(const CMatrix& m1,
                             const CMatrix& m2);
};

#endif
