#include "CDate.h"

int main() {

    CDate a, b;


    // Nhập ngày

    cout << "Nhap ngay a:\n";
    cin >> a;

    cout << "\nNhap ngay b:\n";
    cin >> b;


    // Xuất ngày

    cout << "\nNgay a: " << a;

    cout << "\nNgay b: " << b;


    // Cộng ngày


    cout << "\n\nSau khi cong 30 ngay: " << a+30;


    // Trừ ngày


    cout << "\nSau khi tru 15 ngay: " << a-15;


    // ++

    ++a;

    cout << "\nSau khi ++ : " << a;


    // --

    --a;

    cout << "\nSau khi -- : " << a;


    // Khoảng cách 2 ngày

    cout << "\n\nKhoang cach giua 2 ngay: ";

    cout << a - b << " ngay";


    return 0;
}
