#include <iostream>
#include <string>

using namespace std;

string xepLoaiHocBong(double dtb, double drl) {
    string hl, rl;

    if (dtb >= 9.0) hl = "XUAT_SAC";
    else if (dtb >= 8.0) hl = "GIOI";
    else if (dtb >= 7.0) hl = "KHA";
    else hl = "KHONG_DAT";

    if (drl >= 90.0) rl = "XUAT_SAC";
    else if (drl >= 80.0) rl = "TOT";
    else if (drl >= 70.0) rl = "KHA";
    else rl = "KHONG_DAT";

    if (hl == "XUAT_SAC" && rl == "XUAT_SAC") {
        return "HOC_BONG_XUAT_SAC";
    }
    if ((hl == "GIOI" && (rl == "TOT" || rl == "XUAT_SAC")) ||
        (hl == "XUAT_SAC" && rl == "TOT")) {
        return "HOC_BONG_GIOI";
    }
    if ((hl == "KHA" && (rl == "KHA" || rl == "TOT" || rl == "XUAT_SAC")) ||
        ((hl == "GIOI" || hl == "XUAT_SAC") && rl == "KHA")) {
        return "HOC_BONG_KHA";
    }
    return "KHONG_DAT";
}

int main() {
    double dtb, drl;
    if (cin >> dtb >> drl) {
        cout << xepLoaiHocBong(dtb, drl) << '\n';
    }
    return 0;
}
