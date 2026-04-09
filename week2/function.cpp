#include <iostream>
using namespace std;
int add(int a, int b)
{
return a + b;
}
bool isEven(int n)
{
if(n%2 == 0)
{
return true;
}
else 
{
return false;
}
}
int main ()
{
int x = 10, y = 20;
int result = add(x,y);
cout << x << "+"<< y << "=" << result << endl;

int num;
cout << "请输入一个整数:  "; 
cin >> num;
if (isEven(num))
{
cout << num <<"是偶数"<< endl;
}
else{
cout << num <<"是奇数"<< endl;
}
return 0 ;
}
