#include<iostream>
#include<string>
#include <cstdlib>   
#include <ctime>
#include"class.h"
#include"Signup.cpp"
#include"random.cpp"
using namespace std;

int main()
{
	srand(time(NULL));
	gupiao  stocks[10] ;
	int userCount = 0;
	for (int i = 0; i <= 9; i++)
	{
		stocks[i].num = 0;
		stocks[i].price = 15;
    }
	acccount arr[10];
	bool flag = true;
	while (flag)
	{
		bool c = true;
		cout << "----------欢迎使用模拟股票交易系统----------------" << endl
			<< "---------------登录请按1---------------------------" << endl
			<< "---------------注册请按2----------------------------" << endl
			<< "---------------找回密码请按3--------------------------" << endl
			<< "---------------退出请按4------------------------------"<<endl;
		int muti;
		cout<<"请输入您的选项:";
		cin >> muti;
		switch (muti) {
		case 1:
			denglu (arr,userCount); 
			break;
		case 2:
			zhuce(arr,userCount);
			break;
		case 3:
			resetPassword(arr, userCount,c);
			break;
		case 4:
			flag=false;
			c=false;
			cout<<"\n完全退出应用,感谢您的使用!"<<endl;
			break;
		default:cout << "请重试" << endl;
			break;
      	}

	while (c)
	{
		cout << "\n---------------欢迎回来----------------" << endl
			<< "---------------查询股票请按1------------" << endl
			<< "------------查看账户信息请按2----------------" << endl
			<< "--------------计划交易请按3------------------" << endl
			<<"---------------退出交易请按4------------------"<<endl;
		int x,deal,buy_sell;
		cout<<"请输入您的选项:";
		cin >> x;

		switch (x)
		{
		case 1:
		{

			cout << "请输入您想查询的股票编码: ";
			int n;
			cin >> n;
			cout << "过去一天这支股票的行情:"<<stocks[n-1].price<<endl;
			cout<<"现在所有的股票行情："<<endl;
			suiji(stocks);
			for (int p = 0; p <= 9; p++)
			{
				cout <<"第"<<p+1<<"支股票行情:"<<stocks[p].price<<endl;
			}
		}break;

		case 2: 
		{	cout<<"\n#########################################################个人空间##############################################";
			cout <<"\n您的余额:"<< arr[userCount-1].money<<endl;
			for(int i=0;i<10;i++)
			{
				if(arr[userCount-1].num[i]==0)
				{
					continue;
				}
				else
				{
					cout<<"您手中持有第"<<i+1<<"支股票:"<<arr[userCount-1].num[i]<<"个"<<endl;
				}
			}
		}break;

		case 3:
			{
			cout << "请输入交易的股票编码:";
			cin >> deal;
			cout << "买入请按1,卖出请按2:";
			cin >> buy_sell;
			switch (buy_sell)
			{
			case 1: {
				cout << "请输入您要买第几手:";
				int number; cin >> number;
				if (arr[userCount-1].money < stocks[deal-1].price * 100 * number)
				{
					cout << "您的余额不足..." << endl;
				}
				else {
					arr[userCount-1].money -= stocks[deal-1].price * 100 * number;
					arr[userCount-1].num[deal-1] += number * 100;
					cout << "买入成功！" << endl;
				}
			}break;
			case 2: {
				cout << "请输入您要卖几手:" ;
				int number1; cin >> number1;
				if (arr[userCount-1].num[deal-1]<100*number1)
				{
					cout << "您的余额不足..." << endl;
				}
				else {
					arr[userCount-1].money += stocks[deal-1].price * 100 * number1;
					arr[userCount-1].num[deal-1] -= number1 * 100;
					cout << "卖出成功！" << endl;
				}
			}break;
			default:cout << "错误操作，请重试" << endl;
				break;
			}
			}break;
		case 4:
		{
			c=false;
			cout<<"\n正在退出系统...\n已退出..."<<endl;
		}
		}
    }
}
}
