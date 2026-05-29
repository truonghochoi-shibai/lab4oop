#include "PhanSo.h"
#include <iostream>


using namespace std;
int main (){
    PhanSo a,b;
    // Nhập và rút gọn a
    cout << "Nhap phan so a:\n";
    cin >> a;
    a.RutGon();
    // Nhập và rút gọn b
    cout << "Nhap phan so b:\n";
    cin >> b;
    b.RutGon();
    // xuất
    cout << "\nPhan so a:" << a << endl;
    cout << "Phan so b:" << b << endl;
    // Tính toán
    cout << "\nTong hai phan so la:" << a + b << endl;
    cout << "Hieu hai phan so la:" << a - b << endl;
    cout << "Tich hai phan so la:" << a * b << endl;
    cout << "Thuong hai phan so la:" << a / b << endl;
    // So sánh
    if (a == b)
        cout << "Hai phan so bang nhau";
    else if (a < b)
        cout << "Phan so a be hon b";
    else
        cout << "Phan so a lon hon b";
    return 0;

}
