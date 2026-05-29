#ifndef CTIME_H
#define CTIME_H
#include <iostream>

using namespace std ;


class CTime
{
   private:

    // Thuộc tính
    int gio;
    int phut;
    int giay;

public:

    //Biến đổi thời gian ở dạng chuẩn
    void ChuanTime ();

    // Nhập xuất
    friend istream& operator>>(istream& in, CTime& a);
    friend ostream& operator<<(ostream& out, const CTime& a);

    // Các phép toán
    friend CTime operator+( CTime a, int b);
    friend CTime operator-( CTime a, int b);
    friend CTime operator++( CTime& a);
    friend CTime operator--(CTime& a);


};

#endif // CTIME_H
