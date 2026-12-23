// =============================================================
//  yuangong.h -- 员工信息管理系统头文件
//  核心数据组织：单链表（手写实现，不使用 STL 链表容器）
//  命名约定：结构体、变量、函数统一使用拼音
// 【优化7】术语与命名统一：联系人改为员工，文件、结构体与函数统一为 yuangong / YuanGong
// =============================================================
#ifndef YUANGONG_H
#define YUANGONG_H

#include <cstddef>
#include <string>
using std::string;

const int ZUIDA_RENSHU = 1000;   // 员工表最多记录 1000 人

// 【优化1】建立员工结点与链表头尾结构，所有数据都挂在单链表上
// 改动：定义 YuanGong 结点（姓名/性别/年龄/联系电话/家庭住址）与 YuanGongBiao 头尾指针
// 原因：后续添加、显示、删除、查找、修改都基于这条单链表，尾指针让尾插为 O(1)
struct YuanGong {
    string xingming;      // 姓名
    string xingbie;       // 性别（男/女）
    int nianling;         // 年龄（1~150）
    string dianhua;       // 联系电话
    string zhuzhi;        // 家庭住址
    YuanGong* xiayige;   // 指向下一个结点

    YuanGong();
};

// 链表头：记录头指针、尾指针与结点数量
struct YuanGongBiao {
    YuanGong* tou;       // 头指针
    YuanGong* wei;       // 尾指针
    int shuliang;         // 当前员工数量

    YuanGongBiao();
};

// ---------- 单链表基础操作 ----------
void chushihuaBiao(YuanGongBiao& biao);
void shifangBiao(YuanGongBiao& biao);
YuanGong* anzhaoXingming(YuanGongBiao& biao, const string& xingming);

// ---------- 本人负责的模块：添加员工 / 显示员工 ----------
void tianjiaYuangong(YuanGongBiao& biao);     // 1. 添加员工
void xianshiYuangong(YuanGongBiao& biao);     // 2. 显示员工
void xianshiTiao(const YuanGong& yg);     // 显示单条员工

// ---------- 输入工具 ----------
bool duquZhengshu(int& zhi);                 // 读取一个整数，失败返回 false
bool duquZifuchuan(string& zhi);             // 读取一整行字符串（去掉首尾空格）
string shuziZhuanZifuchuan(int zhi);         // 整数转字符串（兼容老编译器，不用 to_string）

// ---------- 文件读写（全组共用） ----------
bool jiazaiShuju(YuanGongBiao& biao, const string& wenjianming);
bool baocunShuju(const YuanGongBiao& biao, const string& wenjianming);

// ---------- 菜单 ----------
void xianshiZhucaidan();
void chuliXuanxiang(YuanGongBiao& biao, int xuanxiang, const string& wenjianming);

// ---------- 组员负责的模块（占位，后续由对应组员补齐） ----------
void shanchuYuangong(YuanGongBiao& biao);      // 3. 删除员工（按姓名）
void chazhaoYuangong(YuanGongBiao& biao);      // 4. 查找员工（按姓名）
void xiugaiYuangong(YuanGongBiao& biao);       // 5. 修改员工（按姓名）
void qingkongYuangong(YuanGongBiao& biao);     // 6. 清空员工

#endif // YUANGONG_H
