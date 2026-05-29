#ifndef SOPHUC_H
#define SOPHUC_H

#include <iostream>
using namespace std;

class SoPhuc {
private:

    // Thuộc tính
    int thuc;
    int ao;

public:

    // Constructor
    SoPhuc(int th = 0, int a = 0);

    // Nhập xuất
    friend istream& operator>>(istream& in, SoPhuc& a);
    friend ostream& operator<<(ostream& out, const SoPhuc a);

    // Các phép toán
    friend SoPhuc operator+(const SoPhuc a, const SoPhuc b);
    friend SoPhuc operator-(const SoPhuc a, const SoPhuc b);
    friend SoPhuc operator*(const SoPhuc a, const SoPhuc b);
    friend SoPhuc operator/(const SoPhuc a, const SoPhuc b);

    // So sánh
    friend bool operator==(const SoPhuc a, const SoPhuc b);
    friend bool operator!=(const SoPhuc a, const SoPhuc b);
};

#endif //SoPhuc_H
