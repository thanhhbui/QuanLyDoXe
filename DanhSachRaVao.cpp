#include "DanhSachRaVao.h"
#include <string.h>

void DanhSachRaVao::NhapDanhSachXeVao()
{
    cout<<"Nhap So Xe Vao: ";
    cin>>this->SoLuongXeVao;

    for(int i=1; i<= this->SoLuongXeVao; i++)
    {
        this->DanhSachXeVao[i].NhapXe();
    }
}

void DanhSachRaVao::XemXeTrongBai()
{
    cout<<"STT"<<setw(10)<<"Ma Xe"<<setw(15)<<"Loai Xe"<<setw(20)<<"Thoi Gian Vao"<<endl;
    for(int i=1; i<=this->SoLuongXeVao; i++)
    {
        cout<<i;
        this->DanhSachXeVao[i].InXe();
    }
}

void DanhSachRaVao::NhapXeRa()
{
    int found = 0;

    cout<<"Nhap Ma Xe Ra: ";
    string MaXeRa;
    fflush(stdin);
    getline(cin, MaXeRa);
    for (int i = 1; i <= this->SoLuongXeVao; i++)
    {
        //this->DanhSachXeVao[i].MaXe = maxe;
        if(MaXeRa == this->DanhSachXeVao[i].MaXe)
        {
            found++;
            for (int j = i; j < this->SoLuongXeVao; j++)
            {
                this->DanhSachXeVao[i] = this->DanhSachXeVao[i + 1];
            }
            this->SoLuongXeVao--;
        }
    }
    if(found == 0)
            cout<<"Khong Ton Tai Xe Trong Bai"<<endl;
}

void DanhSachRaVao::ThemXe(XeMay xemay)
{
    // todo
    this->SoLuongXeVao++;
    this->DanhSachXeVao[this->SoLuongXeVao] = xemay;

    for(int i=1; i< this->SoLuongXeVao; i++)
    {
        if(xemay.MaXe == this->DanhSachXeVao[i].MaXe)
        {
            cout<<"Da ton tai";
            this->DanhSachXeVao[this->SoLuongXeVao] = this->DanhSachXeVao[i + 1];
            this->SoLuongXeVao--;
            break;
        }
    }
}

void DanhSachRaVao::TimXe()
{
    cout<<"Nhap Ma Xe Can Tim: ";
    string MaXeTim;
    fflush(stdin);
    getline(cin, MaXeTim);
    for(int i=1; i<= this->SoLuongXeVao; i++)
    {
        if(MaXeTim == this->DanhSachXeVao[i].MaXe)
        {
            cout<<"STT"<<setw(10)<<"Ma Xe"<<setw(15)<<"Loai Xe"<<setw(20)<<"Thoi Gian Vao"<<endl;
            cout<<i;
            this->DanhSachXeVao[i].InXe();
        }
    }
}

