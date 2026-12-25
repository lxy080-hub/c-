#include<iosream>
#include"yuangong.h"
#include<string>
using namespace std;
void xiugaiyuangong(YuanGongBiao&biao)
{
if(biao.shuliang==0||biao.tou == NULL)  //shujiang=数量（当前员工人数）
{
cout<<"当前没有员工记录！" <<endl;      //如果表里一个人都没有，就没法改，直接提示后结束
return;
}
else //如果表里有人，就进行下一步输入
{
string xingming;   //输入要改信息的员工的姓名
cout<<"请输入要修改的员工姓名：";
cin>>xingming;
 YuanGong* p = anzhaoXingming(biao, xingming);//按姓名在链表里找人
 // 找到就返回那个员工的地址，没找到返回 NULL并作出“没找到员工的提示”
 if (p == NULL)    

    {
        cout << "没找到这个员工！" << endl;
        return;
    }
else
{
    xianshiTiao(*p); //先把原来的信息找出来，方便对照
    int xuanxiang;
    cout<<"请选择要修改的内容（1姓名 2性别 3年龄 4电话 5住址）："; //询问要修改的内容
    cin>>xuanxiang;
    switch(xuanxiang) //按照输入的数字改对应的信息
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
    default: //输入了1~5以外的数字，会显示“输入有误”
    cout << "输入有误！" << endl;
    return;
    }
}
}
 xianshiTiao(*p); //显示改完后的信息，确认修改成功
    cout << "修改成功！" << endl;
}
