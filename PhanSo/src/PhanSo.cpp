#include "PhanSo.h"
#include <iostream>
using namespace std ;



// Hamf tìm UCLN
int UCLN (int a , int b ){
    int m=min (a,b);
    while (a % m != 0 || b % m != 0)
        m--;
    return m;
}

// Rút Gọn
void PhanSo::RutGon(){
    int ucln = UCLN (abs(tu) , abs(mau));
    tu /=ucln;
    mau /=ucln;
    // Đưa dấu về tử
    if (mau < 0){
        mau = -mau;
        tu = -tu;
    }

}

// Constructor
PhanSo::PhanSo (int t , int m ){
    tu=t;
    mau=m;
}

// Nhập xuất
istream& operator>>(istream& in, PhanSo& a){
    cout << "Nhap tu: ";
    in >> a.tu;
    do {
        cout << "Nhap mau (khac 0): ";
        cin >> a.mau;
    } while (a.mau == 0);
;
    return in;
}
ostream& operator<<(ostream& out, const PhanSo a){
    out << a.tu << "/"<< a.mau;
    return out;
}

// Các phép toán
PhanSo operator+(const PhanSo& a, const PhanSo& b){
    PhanSo kq;
    kq.tu = a.tu * b.mau + a.mau * b.tu;
    kq.mau= a.mau * b.mau;
    kq.RutGon();
    return kq;
}
PhanSo operator-(const PhanSo& a, const PhanSo& b){
    PhanSo kq;
    kq.tu = a.tu * b.mau - a.mau * b.tu;
    kq.mau= a.mau * b.mau;
    kq.RutGon();
    return kq;
}
PhanSo operator*(const PhanSo& a, const PhanSo& b){
    PhanSo kq;
    kq.tu = a.tu *  b.tu;
    kq.mau= a.mau * b.mau;
    kq.RutGon();
    return kq;
}
PhanSo operator/(const PhanSo& a, const PhanSo& b){
    PhanSo kq;
    kq.tu = a.tu * b.mau ;
    kq.mau= a.mau * b.tu;
    kq.RutGon();
    return kq;
}

// So sánh
bool operator==(const PhanSo& a, const PhanSo& b){
    return (a.tu == b.tu && a.mau == b.mau);
}
bool operator<(const PhanSo& a, const PhanSo& b){
    return (a.tu * b.mau - b.tu * a.mau < 0);

}
bool operator>(const PhanSo& a, const PhanSo& b){
    return (a.tu * b.mau - b.tu * a.mau > 0);
}
