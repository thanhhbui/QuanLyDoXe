#include "NhanVien.h"

void nhan_vien::NhapNhanVien()
{
    cout << "Ho Va Ten : ";
    fflush(stdin);
    getline(cin, this->HoVaTen);
    for(int i=0; i<= this->HoVaTen.size()-1; i++)
    {
        if(this->HoVaTen[i] >= 'A' && this->HoVaTen[i] <= 'Z')
        {
            this->HoVaTen[i] += 32;
        }
    }
    for(int i=0; i<= this->HoVaTen.size()-1; i++)
    {
        //this->HoVaTen[0] -= 32;
        if(this->HoVaTen[i-1] == ' ' || i==0)
        {
            this->HoVaTen[i] -=32;
        }
    }

    cout << "Que Quan : ";
    fflush(stdin);
    getline(cin, this->QueQuan);
}

void nhan_vien::InNhanVien()
{
    cout << "Ho Va Ten: " << this->HoVaTen << endl;
    cout << "Que Quan: " << this->QueQuan << endl
         << endl;
}

