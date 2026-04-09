#include <iostream>
#include <string>
using namespace std;

int main()
{
int robot_id = 1;
double speed = 0.5;
string robot_name = "CleanerBot";
 bool is_charging = false;

cout << "机器人ID："  << robot_id << endl;
cout << "机器人名字："  << robot_name << endl;
cout << "当前速度"  << speed  << "m/s" << endl;
cout << "机器人ID"  << robot_id << endl;
cout << "是否在充电: " << is_charging << endl;

int new_id;
cout << "请输入新的机器人ID: ";
cin  >> new_id;
robot_id = new_id;
cout << "更新后的机器人ID：" << robot_id << endl;

return 0;
}
