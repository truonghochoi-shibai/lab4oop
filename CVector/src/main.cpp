#include "CVector.h"

int main() {

    CVector v1, v2;


    // Nhập vector

    cout << "Nhap vector thu nhat:\n";
    cin >> v1;

    cout << "\nNhap vector thu hai:\n";
    cin >> v2;


    // Xuất vector

    cout << "\nVector 1: " << v1;

    cout << "\nVector 2: " << v2;


    // Cộng vector

    cout << "\n\nTong hai vector:\n";

    cout << v1 + v2;


    // Trừ vector

    cout << "\n\nHieu hai vector:\n";

    cout << v1 - v2;


    // Tích vô hướng

    cout << "\n\nTich vo huong:\n";

    cout << v1 * v2;


    return 0;
}
