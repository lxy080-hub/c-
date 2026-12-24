#include<iostream>
#include"yuangong.h"
#include<fstream>
using namespace std;
void qingkongyuangong(YuanGongBiao& biao)
{
  if(biao.shuliang==0||biao.tou==NULL)
  {
    cout<<"当前没有员工记录，无需清空。" << endl;
    return;
  }
  else
  {
    cout << "确认清空？" << endl;
    cout << "1、确认" << endl;
    cout << "2、返回" << endl;
    int xuanxiang=0;
    cin>>xuanxiang;
    if xuanxiang== 1)
    {
       ofstream ofs("tongxunlu.txt", ios::trunc);
        ofs.close();
       YuanGong* p = biao.tou;
        while (p != NULL)
        {
            YuanGong* next = p->xiayige;
            delete p;
            p = next;
        }
      biao.tou = NULL;
        biao.wei = NULL;
        biao.shuliang = 0;

        cout << "清空成功！" << endl;

      
    }
    
  }
}
