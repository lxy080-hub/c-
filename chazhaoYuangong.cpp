// ============================================================
//  chazhaoYuangong.cpp -- 查找员工及其信息
//  依赖 yuangong.h 中的单链表结构 YuanGongBiao
//       以及基础操作 anzhaoXingming（按姓名返回结点指针）
//  思路：定位到结点后打印其性别、年龄、电话、住址等全部信息
// ============================================================

#include "yuangong.h"

#include <iostream>

// 按姓名查找员工并打印其全部信息
// 参数：biao     -- 员工表
//       xingming -- 待查找员工的姓名
// 返回：找到并打印返回 true，未找到返回 false
bool chazhaoYuangong(YuanGongBiao& biao, const string& xingming) {
    YuanGong* zhaodao = anzhaoXingming(biao, xingming);
    if (zhaodao == nullptr) {
        std::cout << "未找到姓名为 " << xingming << " 的员工。\n";
        return false;
    }

    std::cout << "姓名：" << zhaodao->xingming << '\n'
              << "性别：" << zhaodao->xingbie << '\n'
              << "年龄：" << zhaodao->nianling << '\n'
              << "电话：" << zhaodao->dianhua << '\n'
              << "住址：" << zhaodao->zhuzhi << '\n';
    return true;
}

// 菜单入口：从键盘读取姓名，调用 chazhaoYuangong 输出查询结果
void chazhaoYuangongCaidan(YuanGongBiao& biao) {
    std::cout << "请输入要查找的员工姓名：";
    string xingming;
    std::getline(std::cin, xingming);

    chazhaoYuangong(biao, xingming);
}
