#include "SoPhuc.h"
#include <iostream>

using namespace std;

int main() {

    SoPhuc a, b;


    // Nhập dữ liệu

    cout << "Nhap so phuc a:\n";
    cin >> a;

    cout << "\nNhap so phuc b:\n";
    cin >> b;


    // Xuất dữ liệu

    cout << "\nSo phuc vua nhap la: " << a;

    cout << "\nSo phuc vua nhap la: " << b;


    // Các phép toán

    cout << "\n\nTong 2 so la: " << a + b;

    cout << "\nHieu 2 so la: " << a - b;

    cout << "\nTich 2 so la: " << a * b;

    cout << "\nThuong 2 so la: " << a / b;


    // So sánh

    if (a == b)
        cout << "\nHai so bang nhau";

    else
        cout << "\nHai so khac nhau";

    return 0;
}
