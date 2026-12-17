// =============================================================
//  qita.cpp -- 组员负责的其他功能模块（占位）
//  3删除 4查找 5修改 6清空
// =============================================================
#include "tongxunlu.h"

#include <iostream>

using namespace std;

static void weishixian(const char* mingzi) {
    cout << "\n  [待实现] " << mingzi << "（由对应组员完成）。\n";
}

void shanchuLianxiren(TongXunLu& biao)   { (void)biao; weishixian("删除联系人"); }
void chazhaoLianxiren(TongXunLu& biao)   { (void)biao; weishixian("查找联系人"); }
void xiugaiLianxiren(TongXunLu& biao)    { (void)biao; weishixian("修改联系人"); }
void qingkongLianxiren(TongXunLu& biao)  { (void)biao; weishixian("清空联系人"); }
