
#include <iostream>
using namespace std;

int main() {
    double dtb, drl;
    cin >> dtb >> drl;

    int hocLuc, renLuyen;

    // Xếp loại học lực
    if (dtb >= 9.0)
        hocLuc = 4; // XUAT_SAC
    else if (dtb >= 8.0)
        hocLuc = 3; // GIOI
    else if (dtb >= 7.0)
        hocLuc = 2; // KHA
    else
        hocLuc = 1; // KHONG_DAT

    // Xếp loại rèn luyện
    if (drl >= 90)
        renLuyen = 4; // XUAT_SAC
    else if (drl >= 80)
        renLuyen = 3; // TOT
    else if (drl >= 70)
        renLuyen = 2; // KHA
    else
        renLuyen = 1; // KHONG_DAT

    // Xếp loại học bổng
    if (hocLuc == 4 && renLuyen == 4)
        cout << "HOC_BONG_XUAT_SAC";
    else if ((hocLuc == 3 && renLuyen >= 3) ||
             (hocLuc == 4 && renLuyen == 3))
        cout << "HOC_BONG_GIOI";
    else if ((hocLuc == 2 && renLuyen >= 2) ||
             (hocLuc == 3 && renLuyen == 2) ||
             (hocLuc == 4 && renLuyen == 2))
        cout << "HOC_BONG_KHA";
    else
        cout << "KHONG_DAT";

    return 0;
}
