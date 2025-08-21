#include "header.h"
#include "XeMay.h"

class DanhSachRaVao{
public:
    int SoLuongXeVao;
    XeMay DanhSachXeVao[1000];
public:
    DanhSachRaVao()
    {
        this->SoLuongXeVao = 0;
    }

    void NhapDanhSachXeVao();
    void XemXeTrongBai();
    void ThemXe(XeMay);
    void NhapXeRa();
    void DanhSachTongHop();
    void TimXe();
};

