// =============================================================
//  main.cpp -- 程序入口
//  负责：初始化链表、菜单主循环、退出时释放内存
// =============================================================
#include "tongxunlu.h"

#include <iostream>

using namespace std;

// 【优化1】初版主循环：显示菜单，1~6 功能先接入占位实现，7 退出
// 【优化4】主菜单输入改用 duquZhengshu，输入非法内容不打乱后续读取，输入结束（EOF）时正常退出
int main() {
    TongXunLu biao;
    chushihuaBiao(biao);

    cout << "\n  员工信息管理系统（初版骨架）\n";
    cout << "  当前只完成单链表骨架，各功能将在后续优化中逐步实现。\n";

    bool jixu = true;
    while (jixu) {
        xianshiZhucaidan();
        cout << "  请输入功能编号: ";

        int xuanxiang = 0;
        if (!duquZhengshu(xuanxiang)) {
            if (cin.eof()) {
                cout << "\n";
                break;
            }
            cout << "  输入无效，请输入 1~7 之间的数字。\n";
            continue;
        }

        if (xuanxiang == 7 || xuanxiang == 0) {
            jixu = false;
        } else if (xuanxiang >= 1 && xuanxiang <= 6) {
            chuliXuanxiang(biao, xuanxiang, "");
        } else {
            cout << "  没有这个编号，请输入 1~7 之间的数字。\n";
        }
    }

    cout << "\n  感谢使用，再见！\n";

    shifangBiao(biao);
    return 0;
}