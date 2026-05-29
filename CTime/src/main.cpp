#include "CTime.h"
#include <iostream>
using namespace std;

int main() {

    CTime a;


    // Nhập thời gian

    cout << "Nhap thoi gian:\n";

    cin >> a;


    // Xuất thời gian

    cout << "\nThoi gian vua nhap: " << a;


    // Cộng thêm giây



    cout << "\nSau khi cong 100 giay: " << a+100;


    // Trừ giây



    cout << "\nSau khi tru 50 giay: " << a-50;


    // ++ tăng 1 giây



    cout << "\nSau khi ++ : " << ++a;


    // -- giảm 1 giây



    cout << "\nSau khi -- : " << --a;





    cout << "\nSau khi tru 500 giay: " << a-500;


    return 0;
}
