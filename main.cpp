// =============================================================
//  main.cpp -- 程序入口
//  负责：初始化链表、按用户选择的文件加载数据、菜单主循环、退出时保存
// =============================================================
#include "tongxunlu.h"

#include <iostream>

using namespace std;

// 【优化4】主菜单输入改用 duquZhengshu，输入非法内容不打乱后续读取，输入结束（EOF）时正常退出
// 【优化5】启动时选择数据文件加载，退出时自动保存到同一文件
int main() {
    TongXunLu biao;
    chushihuaBiao(biao);

    cout << "\n  员工信息管理系统\n";
    cout << "  请输入要加载的数据文件名（直接回车使用 tongxunlu.txt）: ";

    string shujuwenjian;
    if (!duquZifuchuan(shujuwenjian)) {
        return 0;
    }
    if (shujuwenjian.empty()) {
        shujuwenjian = "tongxunlu.txt";
    }

    if (jiazaiShuju(biao, shujuwenjian)) {
        cout << "  已从 " << shujuwenjian << " 载入 " << biao.shuliang << " 位联系人。\n";
    } else {
        cout << "  未找到数据文件 " << shujuwenjian << "，已按空表启动。\n";
    }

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
            chuliXuanxiang(biao, xuanxiang, shujuwenjian);
        } else {
            cout << "  没有这个编号，请输入 1~7 之间的数字。\n";
        }
    }

    // 【优化5】退出前统一保存，避免数据丢失
    if (baocunShuju(biao, shujuwenjian)) {
        cout << "\n  数据已保存到 " << shujuwenjian << "。\n";
    } else {
        cout << "\n  警告：数据保存失败。\n";
    }
    cout << "\n  感谢使用，再见！\n";

    shifangBiao(biao);
    return 0;
}
