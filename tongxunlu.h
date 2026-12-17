// =============================================================
//  tongxunlu.h -- 员工信息管理系统头文件
//  核心数据组织：单链表（手写实现，不使用 STL 链表容器）
//  命名约定：结构体、变量、函数统一使用拼音
// =============================================================
#ifndef TONGXUNLU_H
#define TONGXUNLU_H

#include <string>
using std::string;

const int ZUIDA_RENSHU = 1000;   // 通讯录最多记录 1000 人

// 【优化1】建立联系人结点与链表头尾结构，所有数据都挂在单链表上
// 改动：定义 LianXiRen 结点（姓名/性别/年龄/联系电话/家庭住址）与 TongXunLu 头尾指针
// 原因：后续添加、显示、删除、查找、修改都基于这条单链表，尾指针让尾插为 O(1)
struct LianXiRen {
    string xingming;      // 姓名
    string xingbie;       // 性别（男/女）
    int nianling;         // 年龄（1~150）
    string dianhua;       // 联系电话
    string zhuzhi;        // 家庭住址
    LianXiRen* xiayige;   // 指向下一个结点

    LianXiRen();
};

// 链表头：记录头指针、尾指针与结点数量
struct TongXunLu {
    LianXiRen* tou;       // 头指针
    LianXiRen* wei;       // 尾指针
    int shuliang;         // 当前联系人数量

    TongXunLu();
};

// ---------- 单链表基础操作 ----------
void chushihuaBiao(TongXunLu& biao);
void shifangBiao(TongXunLu& biao);
LianXiRen* anzhaoXingming(TongXunLu& biao, const string& xingming);

// ---------- 本人负责的模块：添加联系人 / 显示联系人 ----------
void tianjiaLianxiren(TongXunLu& biao);     // 1. 添加联系人
void xianshiLianxiren(TongXunLu& biao);     // 2. 显示联系人
void xianshiTiao(const LianXiRen& lxr);     // 显示单条联系人

// ---------- 输入工具 ----------
bool duquZhengshu(int& zhi);                 // 读取一个整数，失败返回 false
bool duquZifuchuan(string& zhi);             // 读取一整行字符串（去掉首尾空格）

// ---------- 文件读写（全组共用） ----------
bool jiazaiShuju(TongXunLu& biao, const string& wenjianming);
bool baocunShuju(const TongXunLu& biao, const string& wenjianming);

// ---------- 菜单 ----------
void xianshiZhucaidan();
void chuliXuanxiang(TongXunLu& biao, int xuanxiang, const string& wenjianming);

// ---------- 组员负责的模块（占位，后续由对应组员补齐） ----------
void shanchuLianxiren(TongXunLu& biao);      // 3. 删除联系人（按姓名）
void chazhaoLianxiren(TongXunLu& biao);      // 4. 查找联系人（按姓名）
void xiugaiLianxiren(TongXunLu& biao);       // 5. 修改联系人（按姓名）
void qingkongLianxiren(TongXunLu& biao);     // 6. 清空联系人

#endif // TONGXUNLU_H
