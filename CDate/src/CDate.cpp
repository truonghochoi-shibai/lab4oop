#include "CDate.h"

using namespace std;


// Constructor

CDate::CDate(int d, int t, int n) {

    ngay = d;
    thang = t;
    nam = n;
}


// Kiểm tra năm nhuận

bool CDate::NamNhuan() const {

    if (nam % 400 == 0)
        return true;

    if (nam % 4 == 0 && nam % 100 != 0)
        return true;

    return false;
}


// Số ngày trong tháng

int CDate::SoNgayTrongThang() const {

    switch (thang) {

    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:

        return 31;

    case 4:
    case 6:
    case 9:
    case 11:

        return 30;

    case 2:

        if (NamNhuan())
            return 29;

        return 28;
    }

    return 30;
}


// Chuẩn hóa ngày tháng năm

void CDate::ChuanHoa() {

    // Nếu ngày vượt quá số ngày tháng

    while (ngay > SoNgayTrongThang()) {

        ngay -= SoNgayTrongThang();

        thang++;

        if (thang > 12) {

            thang = 1;

            nam++;
        }
    }


    // Nếu ngày <= 0

    while (ngay <= 0) {

        thang--;

        if (thang <= 0) {

            thang = 12;

            nam--;
        }

        ngay += SoNgayTrongThang();
    }
}


// Đổi thành tổng số ngày

int CDate::TongNgay() const {

    int tong = 0;


    // Cộng số ngày của các năm trước

    for (int i = 1; i < nam; i++) {

        if ((i % 400 == 0) ||
            (i % 4 == 0 && i % 100 != 0))

            tong += 366;

        else
            tong += 365;
    }


    // Cộng số ngày của các tháng trước

    for (int i = 1; i < thang; i++) {

        switch (i) {

        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:

            tong += 31;
            break;

        case 4:
        case 6:
        case 9:
        case 11:

            tong += 30;
            break;

        case 2:

            if (NamNhuan())
                tong += 29;

            else
                tong += 28;
        }
    }


    // Cộng ngày hiện tại

    tong += ngay;

    return tong;
}


// Nhập ngày

istream& operator>>(istream& in, CDate& a) {

    cout << "Nhap ngay: ";
    in >> a.ngay;

    cout << "Nhap thang: ";
    in >> a.thang;

    cout << "Nhap nam: ";
    in >> a.nam;

    return in;
}


// Xuất ngày

ostream& operator<<(ostream& out,
                    const CDate& a) {

    out << a.ngay << "/"
        << a.thang << "/"
        << a.nam;

    return out;
}


// Cộng ngày

CDate operator+(CDate a, int x) {

    a.ngay += x;

    a.ChuanHoa();

    return a;
}


// Trừ ngày

CDate operator-(CDate a, int x) {

    a.ngay -= x;

    a.ChuanHoa();

    return a;
}


// ++

CDate operator++(CDate& a) {

    a = a + 1;

    return a;
}


// --

CDate operator--(CDate& a) {

    a = a - 1;

    return a;
}


// Khoảng cách giữa 2 ngày

int operator-(const CDate& a,
              const CDate& b) {

    int ngay1 = a.TongNgay();

    int ngay2 = b.TongNgay();

    if (ngay1 > ngay2)
        return ngay1 - ngay2;

    return ngay2 - ngay1;
}
