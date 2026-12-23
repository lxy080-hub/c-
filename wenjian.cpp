// =============================================================
//  wenjian.cpp -- 文件读写（全组共用）
//  数据格式：每行一位员工，字段用竖线 | 分隔
//  姓名|性别|年龄|联系电话|家庭住址
// =============================================================
#include "yuangong.h"

#include <fstream>
#include <sstream>

using namespace std;

// 去掉一行首尾的空格、制表符与回车
static string quKongge(const string& s) {
    size_t kai = 0;
    while (kai < s.size() &&
           (s[kai] == ' ' || s[kai] == '\t' || s[kai] == '\r' || s[kai] == '\n')) {
        ++kai;
    }
    size_t mo = s.size();
    while (mo > kai &&
           (s[mo - 1] == ' ' || s[mo - 1] == '\t' ||
            s[mo - 1] == '\r' || s[mo - 1] == '\n')) {
        --mo;
    }
    return s.substr(kai, mo - kai);
}

// 判断是否为合法联系电话：7~12 位纯数字（与添加员工时的规则一致）
static bool hefaDianhua(const string& dianhua) {
    if (dianhua.size() < 7 || dianhua.size() > 12) {
        return false;
    }
    for (size_t i = 0; i < dianhua.size(); ++i) {
        char c = dianhua[i];
        if (c < '0' || c > '9') {
            return false;
        }
    }
    return true;
}

// 【优化5】文件加载：逐行解析“|”分隔的 5 个字段，校验后尾插到单链表
// 改动：实现 jiazaiShuju，支持用户选择的文件名；非法行跳过，不破坏链表；姓名重复的行跳过
// 原因：课程要求必须用文件操作完成数据加载与保存，竖线分隔可保留带空格的住址
bool jiazaiShuju(YuanGongBiao& biao, const string& wenjianming) {
    ifstream wenjian(wenjianming.c_str());
    if (!wenjian.is_open()) {
        return false;
    }

    string hang;
    while (getline(wenjian, hang)) {
        hang = quKongge(hang);
        if (hang.empty()) {
            continue;
        }
        if (biao.shuliang >= ZUIDA_RENSHU) {
            break;
        }

        string ziduan[5];
        int n = 0;
        size_t qi = 0;
        while (n < 5) {
            size_t p = hang.find('|', qi);
            if (p == string::npos) {
                ziduan[n++] = hang.substr(qi);
                break;
            }
            ziduan[n++] = hang.substr(qi, p - qi);
            qi = p + 1;
        }
        if (n != 5) {
            continue;
        }

        int nianling = 0;
        char shengyu = 0;
        istringstream liu(ziduan[2]);
        if (!(liu >> nianling) || (liu >> shengyu)) continue;
        if (nianling < 1 || nianling > 150) continue;
        if (ziduan[0].empty() || ziduan[1].empty() || ziduan[4].empty()) continue;
        if (ziduan[1] != "男" && ziduan[1] != "女") continue;
        if (!hefaDianhua(ziduan[3])) continue;
        if (anzhaoXingming(biao, ziduan[0]) != NULL) continue;

        YuanGong* xin = new YuanGong();
        xin->xingming = ziduan[0];
        xin->xingbie = ziduan[1];
        xin->nianling = nianling;
        xin->dianhua = ziduan[3];
        xin->zhuzhi = ziduan[4];
        xin->xiayige = NULL;

        if (biao.tou == NULL) {
            biao.tou = xin;
            biao.wei = xin;
        } else {
            biao.wei->xiayige = xin;
            biao.wei = xin;
        }
        biao.shuliang++;
    }

    wenjian.close();
    return true;
}

// 【优化5】文件保存：遍历单链表，把全部员工写入文件
bool baocunShuju(const YuanGongBiao& biao, const string& wenjianming) {
    ofstream wenjian(wenjianming.c_str());
    if (!wenjian.is_open()) {
        return false;
    }

    for (YuanGong* p = biao.tou; p != NULL; p = p->xiayige) {
        wenjian << p->xingming << '|'
                << p->xingbie << '|'
                << p->nianling << '|'
                << p->dianhua << '|'
                << p->zhuzhi << '\n';
    }

    wenjian.close();
    return true;
}
