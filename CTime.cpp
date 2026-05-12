#include <windows.h>
#include "CTime.h"
#include <iostream>
#include <iomanip>

using namespace std;
CTime::CTime(int h,int m, int s){
gio=h;
phut=m;
giay=s;
Time();
}
void CTime::Time(){
int tong;
    tong =gio*3600 + phut*60 + giay;
    tong %=(24*3600);
    if (tong<0) {
        tong+=24*3600;
    }
    gio=tong/3600;
    tong=tong%3600;
    phut=tong/60;
    giay=tong%60;
}
CTime CTime::operator +(int n){
    CTime tt(gio, phut, giay);

    tt.giay += n;
    tt.Time();

    return tt;
}

CTime CTime::operator -(int n){
    CTime tt(gio, phut, giay);

    tt.giay -= n;
    tt.Time();

    return tt;
}CTime& CTime::operator ++(){
giay++;
Time();
return *this;
}
CTime CTime::operator ++(int){
 CTime tt=*this;
giay++;
Time();
return tt;
}
CTime& CTime::operator --(){
giay--;
Time();
return *this;
}
CTime CTime::operator --(int){
 CTime tt=*this;
giay--;
Time();
return tt;
}
istream& operator>>(istream& in, CTime& x){
in>>x.gio;
in>>x.phut;
in>>x.giay;
x.Time();
return in;
}
ostream& operator<<(ostream& out, const CTime& x) {
    out << setw(2) << setfill('0') << x.gio << ":"
        << setw(2) << setfill('0') << x.phut << ":"
        << setw(2) << setfill('0') << x.giay;

    return out;
}
void CTime::DongHo() {
    while (true) {

        cout << "\r" << setw(70) << right << *this;
cout.flush();
        Sleep(1000);

        ++(*this);
    }
}
