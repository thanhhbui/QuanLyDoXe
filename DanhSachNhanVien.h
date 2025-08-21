#include "header.h"
#include "NhanVien.h"

class DanhSachNV{
public:
    int soluong;
    nhan_vien danhsach[1000];
public:
    DanhSachNV()
    {
        this->soluong = 0;
    }

    void DocDanhSachNhanVien();
    void ThemNhanVien(nhan_vien nhanvien);
    void XoaNhanVien(int index);
    void SuaNhanVien(string Fix);
    void InDanhSachNhanVien();
};

