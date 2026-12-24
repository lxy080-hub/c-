#include<iosream>
#include"yuangong.h"
#include<string>
using namespace std;
void xiugaiyuangong(YuanGongBiao&biao)
{
if(biao.shuliang==0||biao.tou == NULL)
{
cout<<"当前没有员工记录！" <<endl;
return;
}
else
{
string xingming;
cout<<"请输入要修改的员工姓名：";
cin>>xingming;
 YuanGong* p = anzhaoXingming(biao, xingming);
    if (p == NULL) 
    {
        cout << "没找到这个员工！" << endl;
        return;
    }
else
{
    xianshiTiao(*p);
    int xuanxiang;
    cout<<"请选择要修改的内容（1姓名 2性别 3年龄 4电话 5住址）：";
    cin>>xuanxiang;
    switch(xuanxiang)
    {
    case 1:
    cout<<"请输入新姓名："；
    cin>>(*p).xingming;
    break;
     case 2:
    cout<<"请输入新性别："；
    cin>>(*p).xingbie;
    break; 
    case 3:
    cout<<"请输入新年龄："；
    cin>>(*p).nianling;
    break; 
    case 4:
    cout<<"请输入新电话："；
    cin>>(*p).dianhua;
    break; 
    case 5:
    cout<<"请输入新住址："；
    cin>>(*p).zhuzhi;
    duquZifuchuan((*p).zhuzhi)
    break; 
    default:
    cout << "输入有误！" << endl;
    return;
    }
}
}
 xianshiTiao(*p);
    cout << "修改成功！" << endl;
}
