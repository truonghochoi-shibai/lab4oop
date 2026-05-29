#ifndef DATHUC_H
#define DATHUC_H

#include <iostream>
using namespace std;

class DaThuc {
private:

    int bac;
    int* hs;

public:

    // Constructor
    DaThuc(int b = 0);

    // Destructor
    ~DaThuc();

    // Nhập xuất
    friend istream& operator>>(istream& in, DaThuc& a);
    friend ostream& operator<<(ostream& out, const DaThuc& a);

    // Các phép toán
    friend DaThuc operator+(const DaThuc& a, const DaThuc& b);
    friend DaThuc operator-(const DaThuc& a, const DaThuc& b);
    friend DaThuc operator*(const DaThuc& a, const DaThuc& b);
};

#endif
