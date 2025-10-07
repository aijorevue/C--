#include<string>
#include"class.h"
bool checkAccount(string acc,acccount arr[],int user) {
		if (acc.length() != 8) 
		{
			return false;
		}
		bool is_Alpha = false, is_Digit = false,is_repeat=true;
		for (int i=0;i<8;i++) {
			if (isalpha(acc[i])) 
			{
				is_Alpha = true;
			}
			else if (isdigit(acc[i])) 
			{
				is_Digit = true;
			}
		}
        for(int i=0;i<user;i++)
        {
            if (acc==arr[i].acc)
            {
                is_repeat=false; 
                cout<<"*用户名重复,请重新取一个*"<<endl; 
            }
            
        }
        if(!(is_Digit))
        {
            cout<<"*不符合8位且包含数字的规范*"<<endl;
        }
        if(!(is_Alpha))
        {
            cout<<"*不符合8位且包含字母的规范*"<<endl;
        }
        
		return is_Alpha && is_Digit&&is_repeat;
	}

bool checkPassword(string pwd) {
		if (pwd.size() < 6 || pwd.size() > 8) return false;
		bool lower = false, upper = false, digit = false;
		for (int i=0;i<pwd.length();i++) 
		{
			lower |= islower(pwd[i]);
			upper |= isupper(pwd[i]);
			digit |= isdigit(pwd[i]);
		}
		return lower && upper && digit;
	}

bool checkID(string id) {
	bool digit=false;
		if (id.length() != 4) 
		{
			return false;
		}
		for (int i = 0; i < 4; i++) 
		{
			digit|=isdigit(id[i]);
		}
		return isdigit(id[3]) || id[3] == 'x' || id[3] == 'X';
	}

void zhuce(acccount arr[], int& userCount) {
		string acc, pwd, id;

		do {
			cout << "\n####创建账号\n(温馨提示:请输入8位,字母+数字的组合): "; 
			cin >> acc;
		} while (!checkAccount(acc,arr,userCount));

		do {
			cout << "####输入密码\n(温馨提示:请输入6-8位,大小写字母+数字的组合): ";
			cin >> pwd;
		} while (!checkPassword(pwd));

		do {
			cout << "##输入身份证号\n(输入最后4位即可,最后一位可x/X): "; 
			cin >> id;
		} while (!checkID(id));

		arr[userCount].acc = acc;
		arr[userCount].password = pwd;
		arr[userCount].id = id;
		arr[userCount].money = 10000;
		for (int i = 0; i < 10; i++) arr[userCount].num[i] = 0;
		userCount++;
		cout << "注册成功！\n"<<"您现在可以尽情在资本的市场里交易了！\n"<<endl;
	}

void denglu(acccount arr[], int userCount) {
	string acc, pwd;
	cout << "请输入账号: "; cin >> acc;
	cout << "请输入密码: "; cin >> pwd;
	for (int i = 0; i < userCount; i++) {
		if (arr[i].acc == acc && arr[i].password == pwd) {
			cout << "登录成功！欢迎 " << acc << " \n";
			return;
			}
	}
	cout << "账号或密码错误！\n";
	
}
void resetPassword(acccount arr[], int userCount,bool &c) {
	string acc, id, newPwd;
	cout << "请输入账号: "; cin >> acc;
	cout << "请输入身份证号: "; cin >> id;
	for (int i = 0; i < userCount; i++) {
		if (arr[i].acc == acc && arr[i].id == id) {
			do { cout << "请输入新密码(6-8位，大小字母+数字): "; cin >> newPwd; } while (!checkPassword(newPwd));
			arr[i].password = newPwd;
			cout << "密码重置成功！\n";
			c=true;
			return;
		}
		cout << "账号或身份证号不匹配！\n";
		c=false;
	}
}