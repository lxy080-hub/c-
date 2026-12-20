// =============================================================
//  lianxiren.cpp -- 联系人管理（本人负责：添加联系人 / 显示联系人）
//  以及单链表的基础操作（手写单链表，不使用 STL 链表容器）
// =============================================================
#include "tongxunlu.h"

#include <iostream>
#include <sstream>

using namespace std;

// 结点构造函数：指针与数值统一初始化
LianXiRen::LianXiRen() : nianling(0), xiayige(nullptr) {}

TongXunLu::TongXunLu() : tou(nullptr), wei(nullptr), shuliang(0) {}

// 【优化1】单链表基础操作：初始化、释放、按姓名查找
// 改动：手写结点构造、头尾指针初始化、遍历释放、按姓名遍历查找
// 原因：核心数据必须用单链表，统一的基础操作可供全部功能复用
void chushihuaBiao(TongXunLu& biao) {
    biao.tou = nullptr;
    biao.wei = nullptr;
    biao.shuliang = 0;
}

// 释放链表中所有结点，防止内存泄漏
void shifangBiao(TongXunLu& biao) {
    LianXiRen* dangqian = biao.tou;
    while (dangqian != nullptr) {
        LianXiRen* xia = dangqian->xiayige;
        delete dangqian;
        dangqian = xia;
    }
    biao.tou = nullptr;
    biao.wei = nullptr;
    biao.shuliang = 0;
}

// 按姓名查找结点，找不到返回 nullptr
LianXiRen* anzhaoXingming(TongXunLu& biao, const string& xingming) {
    for (LianXiRen* p = biao.tou; p != nullptr; p = p->xiayige) {
        if (p->xingming == xingming) {
            return p;
        }
    }
    return nullptr;
}

// ---------- 输入工具 ----------
// 【优化4】输入健壮性改造
// 改动：新增 quShouweiKongge 去掉首尾空格；duquZifuchuan 用 getline 整行读取；
//       duquZhengshu 用 istringstream 解析整数，并拒绝 "12abc" 这种带多余字符的输入
// 原因：cin >> 会把换行留在缓冲区，住址含空格时会被截断，需要统一按整行读取
static string quShouweiKongge(const string& s) {
    size_t kai = 0;
    while (kai < s.size() && (s[kai] == ' ' || s[kai] == '\t' || s[kai] == '\r')) {
        kai++;
    }
    size_t wei = s.size();
    while (wei > kai && (s[wei - 1] == ' ' || s[wei - 1] == '\t' || s[wei - 1] == '\r')) {
        wei--;
    }
    return s.substr(kai, wei - kai);
}
bool duquZifuchuan(string& zhi) {
    string hang;
    if (!getline(cin, hang)) {
        return false;
    }
    zhi = quShouweiKongge(hang);
    return true;
}
bool duquZhengshu(int& zhi) {
    string hang;
    if (!getline(cin, hang)) {
        return false;
    }
    istringstream liu(quShouweiKongge(hang));
    int lin = 0;
    if (!(liu >> lin)) {
        return false;
    }
    char duoyu = 0;
    if (liu >> duoyu) {
        return false;   // 数字后面还有字符，例如 12abc 判为无效
    }
    zhi = lin;
    return true;
}

// ---------- 本人模块：添加联系人 ----------
// 【优化2】实现添加联系人
// 改动：依次录入姓名、性别、年龄、联系电话、家庭住址；姓名查重；人数上限 1000；尾插法挂到链表尾
// 原因：题目要求添加联系人且最多记录 1000 人，尾插法能保证显示顺序与录入顺序一致
// 【优化4】输入全部改用 duquZifuchuan / duquZhengshu，空输入与非法数字可重输，住址可带空格
void tianjiaLianxiren(TongXunLu& biao) {
    if (biao.shuliang >= ZUIDA_RENSHU) {
        cout << "\n  通讯录已满（最多 " << ZUIDA_RENSHU << " 人），不能再添加。\n";
        return;
    }
    string xingming;
    cout << "\n  ---- 添加联系人 ----\n";
    while (true) {
        cout << "  姓名: ";
        if (!duquZifuchuan(xingming)) {
            cout << "\n";
            return;
        }
        if (xingming.empty()) {
            cout << "  姓名不能为空，请重新输入。\n";
            continue;
        }
        if (anzhaoXingming(biao, xingming) != nullptr) {
            cout << "  该姓名已存在，请换一个姓名。\n";
            continue;
        }
        break;
    }
    string xingbie;
    while (true) {
        cout << "  性别(男/女): ";
        if (!duquZifuchuan(xingbie)) {
            cout << "\n";
            return;
        }
        if (xingbie == "男" || xingbie == "女") {
            break;
        }
        cout << "  性别只能填 男 或 女，请重新输入。\n";
    }
    int nianling = 0;
    while (true) {
        cout << "  年龄(1~150): ";
        if (!duquZhengshu(nianling)) {
            if (cin.eof()) {
                cout << "\n";
                return;
            }
            cout << "  年龄输入无效，请输入数字。\n";
            continue;
        }
        if (nianling < 1 || nianling > 150) {
            cout << "  年龄必须在 1~150 之间，请重新输入。\n";
            continue;
        }
        break;
    }
    string dianhua;
    while (true) {
        cout << "  联系电话: ";
        if (!duquZifuchuan(dianhua)) {
            cout << "\n";
            return;
        }
        bool shuzi = !dianhua.empty();
        for (char c : dianhua) {
            if (c < '0' || c > '9') {
                shuzi = false;
                break;
            }
        }
        if (!shuzi || dianhua.size() < 7 || dianhua.size() > 12) {
            cout << "  联系电话必须是 7~12 位数字，请重新输入。\n";
            continue;
        }
        break;
    }
    string zhuzhi;
    while (true) {
        cout << "  家庭住址: ";
        if (!duquZifuchuan(zhuzhi)) {
            cout << "\n";
            return;
        }
        if (zhuzhi.empty()) {
            cout << "  家庭住址不能为空，请重新输入。\n";
            continue;
        }
        break;
    }
    LianXiRen* xin = new LianXiRen();
    xin->xingming = xingming;
    xin->xingbie = xingbie;
    xin->nianling = nianling;
    xin->dianhua = dianhua;
    xin->zhuzhi = zhuzhi;
    xin->xiayige = nullptr;
    if (biao.tou == nullptr) {
        biao.tou = xin;
        biao.wei = xin;
    } else {
        biao.wei->xiayige = xin;
        biao.wei = xin;
    }
    biao.shuliang++;
    cout << "  添加成功，当前共 " << biao.shuliang << " 位联系人。\n";
}
// ---------- 本人模块：显示联系人 ----------
// 【优化3】实现显示联系人
// 改动：新增 xianshiKuan 计算显示宽度（中文按 2 列）、buchongKongge 右侧补空格；
//       新增 xianshiTiao 输出单条联系人，xianshiLianxiren 输出空表提示、表头、全部联系人与总人数
// 原因：setw 按字节算宽度，中文占两列会错位，自己按字符算宽度表格才能对齐
int xianshiKuan(const string& s) {
    int kuan = 0;
    size_t i = 0;
    while (i < s.size()) {
        unsigned char c = static_cast<unsigned char>(s[i]);
        if (c < 0x80) {          // ASCII 字符占 1 列
            kuan += 1;
            i += 1;
        } else if ((c & 0xE0) == 0xC0) {   // 2 字节字符占 1 列
            kuan += 1;
            i += 2;
        } else if ((c & 0xF0) == 0xE0) {   // 3 字节中文字符占 2 列
            kuan += 2;
            i += 3;
        } else {                 // 4 字节字符按 2 列算
            kuan += 2;
            i += 4;
        }
    }
    return kuan;
}
// 右侧补空格，让这一格显示宽度刚好等于 kuan
string buchongKongge(const string& s, int kuan) {
    int cha = kuan - xianshiKuan(s);
    if (cha < 0) {
        cha = 0;
    }
    return s + string(static_cast<size_t>(cha), ' ');
}
// 输出单条联系人
void xianshiTiao(const LianXiRen& lxr) {
    cout << "  " << buchongKongge(lxr.xingming, 14)
         << buchongKongge(lxr.xingbie, 6)
         << buchongKongge(to_string(lxr.nianling), 6)
         << buchongKongge(lxr.dianhua, 16)
         << lxr.zhuzhi << "\n";
}
void xianshiLianxiren(TongXunLu& biao) {
    if (biao.tou == nullptr || biao.shuliang == 0) {
        cout << "\n  通讯录为空，暂无联系人信息。\n";
        return;
    }
    cout << "\n  ---- 全部联系人 ----\n";
    cout << "  " << buchongKongge("姓名", 14)
         << buchongKongge("性别", 6)
         << buchongKongge("年龄", 6)
         << buchongKongge("联系电话", 16)
         << "家庭住址\n";
    cout << "  ------------------------------------------------\n";
    for (LianXiRen* p = biao.tou; p != nullptr; p = p->xiayige) {
        xianshiTiao(*p);
    }
    cout << "  ------------------------------------------------\n";
    cout << "  共 " << biao.shuliang << " 位联系人。\n";
}
