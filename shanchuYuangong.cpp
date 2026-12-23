// ============================================================
//  shanchuYuangong.cpp -- 删除员工及其信息
//  依赖 yuangong.h 中的单链表结构 YuanGongBiao
//  思路：按姓名遍历定位结点，摘链后释放内存，
//        并同步维护头指针 tou、尾指针 wei 和员工数量 shuliang
// ============================================================

#include "yuangong.h"

#include <iostream>

// 按姓名删除员工
// 参数：biao     -- 员工表
//       xingming -- 待删除员工的姓名
// 返回：删除成功返回 true，表中没有该姓名返回 false
bool shanchuYuangong(YuanGongBiao& biao, const string& xingming) {
    YuanGong* qianqu = nullptr;     // 待删除结点的前驱结点
    YuanGong* dangqian = biao.tou;  // 从表头开始遍历

    while (dangqian != nullptr && dangqian->xingming != xingming) {
        qianqu = dangqian;
        dangqian = dangqian->xiaiyige;
    }

    if (dangqian == nullptr) {
        return false;  // 遍历到表尾仍未找到，员工不存在
    }

    // 摘链：删除头结点与删除普通结点的处理方式不同
    if (qianqu == nullptr) {
        biao.tou = dangqian->xiaiyige;
    } else {
        qianqu->xiaiyige = dangqian->xiaiyige;
    }

    // 若删除的是尾结点，尾指针需要回退到它的前驱
    if (dangqian == biao.wei) {
        biao.wei = qianqu;
    }

    delete dangqian;  // 释放该员工的全部信息
    --biao.shuliang;
    return true;
}

// 菜单入口：从键盘读取姓名，调用 shanchuYuangong 并输出处理结果
void shanchuYuangongCaidan(YuanGongBiao& biao) {
    std::cout << "请输入要删除的员工姓名：";
    string xingming;
    std::getline(std::cin, xingming);

    if (shanchuYuangong(biao, xingming)) {
        std::cout << "删除成功，员工 " << xingming
                  << " 的信息已移除，当前共 " << biao.shuliang << " 人。\n";
    } else {
        std::cout << "删除失败，未找到姓名为 " << xingming << " 的员工。\n";
    }
}
