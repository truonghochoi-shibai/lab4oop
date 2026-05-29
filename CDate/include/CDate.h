#ifndef CDATE_H
#define CDATE_H

#include <iostream>
using namespace std;

class CDate {
private:

    int ngay;
    int thang;
    int nam;

public:

    // Constructor
    CDate(int d = 1, int t = 1, int n = 2000);

    // Kiểm tra năm nhuận
    bool NamNhuan() const;

    // Lấy số ngày trong tháng
    int SoNgayTrongThang() const;

    // Chuẩn hóa ngày
    void ChuanHoa();

    // Đổi ngày thành tổng số ngày
    int TongNgay() const;

    // Nhập xuất
    friend istream& operator>>(istream& in, CDate& a);
    friend ostream& operator<<(ostream& out, const CDate& a);

    // Các phép toán
    friend CDate operator+(CDate a, int x);
    friend CDate operator-(CDate a, int x);

    // ++ --
    friend CDate operator++(CDate& a);
    friend CDate operator--(CDate& a);

    // Khoảng cách giữa 2 ngày
    friend int operator-(const CDate& a,
                         const CDate& b);
};

#endif
