#include "XeMay.h"

void XeMay::NhapXe()
{
    fflush(stdin);
    cout<<"Nhap Ma Xe: ";
    getline(cin, this->MaXe);

    fflush(stdin);
    cout<<"Nhap Ten Xe: ";
    getline(cin, this->TenXe);

    fflush(stdin);
    cout<<"Thoi Gian Vao: ";
    getline(cin, this->ThoiGian);
}

void XeMay::InXe()
{
    cout<<setw(12)<<this->MaXe<<setw(15)<<this->TenXe<<setw(20)<<this->ThoiGian<<endl;
}

