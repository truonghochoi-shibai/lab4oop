#include "CMatrix.h"

int main() {

    CMatrix a, b;


    // Nhập ma trận

    cout << "Nhap ma tran a:\n";
    cin >> a;

    cout << "\nNhap ma tran b:\n";
    cin >> b;


    // Xuất ma trận

    cout << "\nMa tran a:\n";
    cout << a;

    cout << "\nMa tran b:\n";
    cout << b;


    // Cộng ma trận

    cout << "\nTong hai ma tran:\n";

    cout << a + b;


    // Trừ ma trận

    cout << "\nHieu hai ma tran:\n";

    cout << a - b;


    // Nhân ma trận

    cout << "\nTich hai ma tran:\n";

    cout << a * b;


    return 0;
}
