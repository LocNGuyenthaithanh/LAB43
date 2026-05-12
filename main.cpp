#include "CTime.h"
#include <iostream>
using namespace std;
int main(){
CTime t;
int f1,f2;
cin>>t;
cout<<"Thoi gian bat dau:"<<t<<endl;
cout<<"Nhap thoi gian muon cong:";
cin>>f1;
cout<<"Nhap thoi gian muon tru:";
cin>>f2;
CTime t1=t+f1;
cout<<"Thoi gian sau khi cong:"<<t1<<endl;
CTime t2=t-f2;
cout<<"Thoi gian sau khi tru:"<<t2<<endl;
++t;
cout<<"Cong them mot giay:"<<t<<endl;
--t;
cout<<"Tru di mot giay:"<<t<<endl;
t.DongHo();
return 0;
}
