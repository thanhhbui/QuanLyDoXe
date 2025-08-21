#include <bits/stdc++.h>
#include "header.h"
#include "DanhSachNhanVien.h"
#include "DanhSachRaVao.h"
#include <fstream>

using namespace std;

int main()
{
    DanhSachNV dsnv;
    DanhSachRaVao dsrv;

    do
    {
        system("cls");
        cout<<setw(20)<<"Menu"<<endl;
        cout<<setw(5)<<"\t1. Nhap Danh Sach Nhan Vien"<<endl;
        cout<<setw(5)<<"\t2. Xem Danh Sach Nhan Vien"<<endl;
        cout<<setw(5)<<"\t3. Sua Nhan Vien"<<endl;
        cout<<setw(5)<<"\t4. Them Nhan Vien"<<endl;
        cout<<setw(5)<<"\t5. Xoa Nhan Vien"<<endl;
        cout<<setw(5)<<"\t6. Nhap Xe Vao"<<endl;
        cout<<setw(5)<<"\t7. Xem Danh Sach Xe"<<endl;
        cout<<setw(5)<<"\t8. Nhap Xe Ra"<<endl;
        cout<<setw(5)<<"\t9. Tim Xe"<<endl;
        cout<<setw(5)<<"\t10. Them Xe"<<endl;
        cout<<setw(5)<<"\t0. Thoat"<<endl;
        int select;
        cin>>select;
        system("cls");
        switch(select)
        {
        case 1:
        {

            dsnv.DocDanhSachNhanVien();
            break;
        }
        case 2:
        {

            dsnv.InDanhSachNhanVien();
            break;
        }
        case 3: //sua danh sach nhan vien
        {
            string Fix;
            fflush(stdin);
            cout<<"Nhan Vien Can Sua: ";
            getline(cin, Fix);
            dsnv.SuaNhanVien(Fix);
            break;
        }
        case 4: //them nhan vien
        {
            nhan_vien nv;
            nv.NhapNhanVien();
            dsnv.ThemNhanVien(nv);
            break;
        }
        case 5: //xoa nhan vien
        {
            int index;
            cout<<"Nhap STT Nhan Vien Can Xoa: ";
            cin>>index;
            dsnv.XoaNhanVien(index);
            break;
        }
        case 6: // nhap xe
        {
            dsrv.NhapDanhSachXeVao();
            break;
        }
        case 7: //xem danh sach xe
        {
            dsrv.XemXeTrongBai();
            break;
        }
        case 8: // xe ra
        {
            dsrv.NhapXeRa();
            break;
        }
        case 9: // tim kiem xe
        {
            dsrv.TimXe();
            break;
        }
        case 10: //them xe vao danh sach
        {
            XeMay xm;
            xm.NhapXe();
            dsrv.ThemXe(xm);
            break;
        }
        case 0:
        {
            cout<<"Exit to the programing"<<endl;
            return 0;
        }
        default:
        {
            cout<<"EROR! Try Again"<<endl;
            break;
        }
        }

        getch();
    }
    while(1);
    return 0;
}

