#include "yuangong.h"

#include <iostream>


// 返回：删除成功返回 true，表中没有该姓名返回 false
bool shanchuYuangong(YuanGongBiao& biao, const string& xingming) {
    YuanGong* qianqu = nullptr;
    YuanGong* dangqian = biao.tou;  // 从表头开始遍历

    while (dangqian != nullptr && dangqian->xingming != xingming) {
        qianqu = dangqian;
        dangqian = dangqian->xiaiyige;
    }

    if (dangqian == nullptr) {
        return false;  // 如果遍历之后未找到，则员工不存在
    }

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

