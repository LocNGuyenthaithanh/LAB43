#ifndef CTIME_H
#define CTIME_H
#include <iostream>
using namespace std;
class CTime{
private:
int gio,phut,giay;
void Time();
public:
CTime(int h=0,int m=0,int s=0);
CTime operator +(int n);
CTime operator -(int n);
CTime& operator ++();
CTime operator ++(int);
CTime& operator --();
CTime operator --(int);
friend istream& operator>>(istream& in, CTime& x);
friend ostream& operator<<(ostream& in,const CTime& x);
void DongHo();
};
#endif // CTIME_H
