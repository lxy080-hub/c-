// =============================================================
//  ui.cpp -- 主菜单显示与功能分发
// =============================================================
#include "tongxunlu.h"

#include <iostream>

using namespace std;

// 显示主菜单（1~6 与课程要求功能一一对应，7 退出）
void xianshiZhucaidan() {
    cout << "\n  ============== 员工信息管理系统 ==============\n";
    cout << "    1. 添加联系人            2. 显示联系人\n";
    cout << "    3. 删除联系人            4. 查找联系人\n";
    cout << "    5. 修改联系人            6. 清空联系人\n";
    cout << "    7. 退出系统\n";
    cout << "  ======================================================\n";
}

// 根据用户输入的编号调用对应功能
void chuliXuanxiang(TongXunLu& biao, int xuanxiang, const string& wenjianming) {
    (void)wenjianming;
    switch (xuanxiang) {
    case 1:  tianjiaLianxiren(biao);    break;   // 本人负责
    case 2:  xianshiLianxiren(biao);    break;   // 本人负责
    case 3:  shanchuLianxiren(biao);    break;
    case 4:  chazhaoLianxiren(biao);    break;
    case 5:  xiugaiLianxiren(biao);     break;
    case 6:  qingkongLianxiren(biao);   break;
    default:
        cout << "\n  没有这个编号，请输入 1~7 之间的数字。\n";
        break;
    }
}
