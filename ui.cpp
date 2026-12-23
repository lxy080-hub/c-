// =============================================================
//  ui.cpp -- 主菜单显示与功能分发
// =============================================================
#include "yuangong.h"

#include <iostream>

using namespace std;

// 显示主菜单（1~6 与课程要求功能一一对应，7 退出）
void xianshiZhucaidan() {
    cout << "\n  ============== 员工信息管理系统 ==============\n";
    cout << "    1. 添加员工            2. 显示员工\n";
    cout << "    3. 删除员工            4. 查找员工\n";
    cout << "    5. 修改员工            6. 清空员工\n";
    cout << "    7. 退出系统\n";
    cout << "  ======================================================\n";
}

// 根据用户输入的编号调用对应功能
void chuliXuanxiang(YuanGongBiao& biao, int xuanxiang, const string& wenjianming) {
    (void)wenjianming;
    switch (xuanxiang) {
    case 1:  tianjiaYuangong(biao);    break;   // 本人负责
    case 2:  xianshiYuangong(biao);    break;   // 本人负责
    case 3:  shanchuYuangong(biao);    break;
    case 4:  chazhaoYuangong(biao);    break;
    case 5:  xiugaiYuangong(biao);     break;
    case 6:  qingkongYuangong(biao);   break;
    default:
        cout << "\n  没有这个编号，请输入 1~7 之间的数字。\n";
        break;
    }
}
