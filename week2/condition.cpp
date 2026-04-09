#include <iostream>
using namespace std;

int main()
{
int battery;
cout << "请输入电池电量(0-100): ";
cin >> battery;

if(battery>80)
{
cout << "电量充足，开始打扫"<< endl;
 }
else if (battery>60)
{
cout << "电量中等，继续工作"<< endl;
}
else{
cout << "电量不足，返回充电"<< endl;
}
return 0 ;
}

