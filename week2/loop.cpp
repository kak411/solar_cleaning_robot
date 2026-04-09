#include <iostream>
using namespace std;

int main() {
    // for循环：输出1到5
    cout << "for循环输出: ";
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    // while循环：倒计时从5到1
    cout << "while倒计时: ";
    int count = 5;
    while (count >= 1) {
        cout << count << " ";
        count--;
    }
    cout << endl;

    // 计算1到100的和
    int sum = 0;
    for (int i = 1; i <= 100; i++) {
        sum = sum + i;
    }
    cout << "1+2+...+100 = " << sum << endl;

    return 0;
}
