#ifndef PHANSO_H
#define PHANSO_H
#include <iostream>
using namespace std;


class PhanSo
{
    private:

    // Thuộc tính
    int tu;
    int mau;

public:
    // Rút Gọn
    void RutGon();

    // Constructor
    PhanSo(int t = 0, int m = 1);

    // Nhập xuất
    friend istream& operator>>(istream& in, PhanSo& a);
    friend ostream& operator<<(ostream& out, const PhanSo a);

    // Các phép toán
    friend PhanSo operator+(const PhanSo& a, const PhanSo& b);
    friend PhanSo operator-(const PhanSo& a, const PhanSo& b);
    friend PhanSo operator*(const PhanSo& a, const PhanSo& b);
    friend PhanSo operator/(const PhanSo& a, const PhanSo& b);

    // So sánh
    friend bool operator==(const PhanSo& a, const PhanSo& b);
    friend bool operator<(const PhanSo& a, const PhanSo& b);
    friend bool operator>(const PhanSo& a, const PhanSo& b);
};

#endif // PHANSO_H
