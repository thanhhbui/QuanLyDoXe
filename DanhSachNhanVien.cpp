#include "DanhSachNhanVien.h"

void DanhSachNV::DocDanhSachNhanVien()
{

    cout << "Nhap so luong nhan vien: ";
    cin >> this->soluong;

    for (int i = 1; i <= this->soluong; i++)
    {
        cout << "Nhap nhan vien thu " << i << endl;
        this->danhsach[i].NhapNhanVien();

    }
}

void DanhSachNV::ThemNhanVien(nhan_vien nhanvien)
{
    // todo
    this->soluong++;
    this->danhsach[this->soluong] = nhanvien;
    for(int i=1; i< this->soluong; i++)
    {
        if(nhanvien.HoVaTen == this->danhsach[i].HoVaTen)
        {
            cout<<"Nhan Vien Da ton tai";
            this->danhsach[this->soluong] = this->danhsach[i + 1];
            this->soluong--;
            break;
        }
    }
}

void DanhSachNV::XoaNhanVien(int index)
{
    // todo
    if(index <= this->soluong)
    {
        for (int i = index; i < this->soluong; i++)
        {
            this->danhsach[index] = this->danhsach[index + 1];
        }
        this->soluong--;
    }
    else
    {
        cout<<"Khong Ton Tai Nhan vien Can Xoa"<<endl;
    }
}

void DanhSachNV::SuaNhanVien(string Fix)
{
    //todo
    for(int i=1; i<= this->soluong; i++)
    {
        if(Fix == this->danhsach[i].HoVaTen)
        {
            fflush(stdin);
            cout<<"Sua Nhan Vien Thu "<<i<<endl;
            this->danhsach[i].NhapNhanVien();
            break;
        }

        if(Fix != this->danhsach[i].HoVaTen && i >= this->soluong)
        {
            cout<<"Khong Ton Tai Nhan Vien Can Sua"<<endl;
            break;
        }
    }
}

void DanhSachNV::InDanhSachNhanVien()
{
    cout << "Co tat ca " << this->soluong << " nhan vien" << endl;
    for (int i = 1; i <= this->soluong; i++)
        this->danhsach[i].InNhanVien();
}

