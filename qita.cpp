// =============================================================
//  qita.cpp -- 组员负责的其他功能模块（占位）
//  3删除 4查找 5修改 6清空
// =============================================================
#include "yuangong.h"

#include <iostream>

using namespace std;

static void weishixian(const char* mingzi) {
    cout << "\n  [待实现] " << mingzi << "（由对应组员完成）。\n";
}

void shanchuYuangong(YuanGongBiao& biao)   { (void)biao; weishixian("删除员工"); }
void chazhaoYuangong(YuanGongBiao& biao)   { (void)biao; weishixian("查找员工"); }
void xiugaiYuangong(YuanGongBiao& biao)    { (void)biao; weishixian("修改员工"); }
void qingkongYuangong(YuanGongBiao& biao)  { (void)biao; weishixian("清空员工"); }
