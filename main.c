#include <stdio.h>
#include <string.h>

const char* xep_loai_hoc_bong(double dtb, double drl) {
    const char *hl, *rl;

    if (dtb >= 9.0) hl = "XUAT_SAC";
    else if (dtb >= 8.0) hl = "GIOI";
    else if (dtb >= 7.0) hl = "KHA";
    else hl = "KHONG_DAT";

    if (drl >= 90.0) rl = "XUAT_SAC";
    else if (drl >= 80.0) rl = "TOT";
    else if (drl >= 70.0) rl = "KHA";
    else rl = "KHONG_DAT";

    if (strcmp(hl, "XUAT_SAC") == 0 && strcmp(rl, "XUAT_SAC") == 0) {
        return "HOC_BONG_XUAT_SAC";
    }
    if ((strcmp(hl, "GIOI") == 0 && (strcmp(rl, "TOT") == 0 || strcmp(rl, "XUAT_SAC") == 0)) ||
        (strcmp(hl, "XUAT_SAC") == 0 && strcmp(rl, "TOT") == 0)) {
        return "HOC_BONG_GIOI";
    }
    if ((strcmp(hl, "KHA") == 0 && (strcmp(rl, "KHA") == 0 || strcmp(rl, "TOT") == 0 || strcmp(rl, "XUAT_SAC") == 0)) ||
        ((strcmp(hl, "GIOI") == 0 || strcmp(hl, "XUAT_SAC") == 0) && strcmp(rl, "KHA") == 0)) {
        return "HOC_BONG_KHA";
    }
    return "KHONG_DAT";
}

int main(void) {
    double dtb, drl;
    if (scanf("%lf %lf", &dtb, &drl) == 2) {
        printf("%s\n", xep_loai_hoc_bong(dtb, drl));
    }
    return 0;
}
