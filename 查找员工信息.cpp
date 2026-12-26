//查找员工信息
#include "yuangong.h"
#include <iostream>
using namespace std;
// 按姓名查找员工并打印其全部信息
// 参数：biao     -- 员工表
//       xingming -- 待查找员工的姓名
// 返回：找到并打印返回 true，未找到返回 false
int  chazhaoYuangong(YuanGongBiao& biao, const string& xingming) {
    YuanGong* zhaodao = anzhaoXingming(biao, xingming);
    if (zhaodao == nullptr) {
        cout << "未找到姓名为 " << xingming << " 的员工。\n";
        return 0;
    }
int zhaodaoshu=0;
if(p->xingming==xingming)
{
    cout << "姓名：" << zhaodao->xingming << '\n'
              << "性别：" << zhaodao->xingbie << '\n'
              << "年龄：" << zhaodao->nianling << '\n'
              << "电话：" << zhaodao->dianhua << '\n'
              << "住址：" << zhaodao->zhuzhi << '\n';
++zhaodaoshu;
}
    return zhaodaoshu ;
}

void chazhaoYuangongCaidan(const YuanGongBiao& biao) {
    cout << "请输入要查找的员工姓名：";
    string xingming;
    getline(cin, xingming);

    chazhaoYuangong(biao, xingming);
}

